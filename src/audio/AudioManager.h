/**
 * @file AudioManager.h
 * @brief Prosty menedżer dźwięku (miniaudio): muzyka startowa, zapętlony dźwięk chodzenia Pac-Mana i głośność.
 */

#ifndef AUDIO_MANAGER_H
#define AUDIO_MANAGER_H

#include <string>

/**
 * @class AudioManager
 * @brief Ukrywa miniaudio za prostym interfejsem (pimpl), żeby wielki nagłówek nie trafiał do reszty projektu.
 */
class AudioManager {
public:
    AudioManager();
    ~AudioManager();

    AudioManager(const AudioManager&) = delete;
    AudioManager& operator=(const AudioManager&) = delete;

    /**
     * @brief Uruchamia silnik audio i wczytuje pliki z katalogu (intro.mp3, pacman_walk.wav).
     * @param audio_dir Katalog z plikami dźwiękowymi, z ukośnikiem na końcu, np. "assets/audio/".
     * @return true, jeśli silnik wystartował (brak któregoś pliku nie jest błędem krytycznym).
     */
    bool init(const std::string& audio_dir);

    /** @brief Odtwarza muzykę startową od początku (jednorazowo). */
    void play_intro();

    /** @brief Zatrzymuje muzykę startową. */
    void stop_intro();

    /**
     * @brief Włącza lub wyłącza zapętlony dźwięk chodzenia Pac-Mana.
     * @param active true, gdy Pac-Man się porusza.
     */
    void set_walk_loop(bool active);

    /**
     * @brief Ustawia głośność główną.
     * @param volume Wartość od 0.0 (cisza) do 1.0 (maksimum).
     */
    void set_volume(float volume);

private:
    struct Impl;
    Impl* impl_;
};

#endif // AUDIO_MANAGER_H
