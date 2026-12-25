// ui_tween.h -- a number that the Creations menu's interface library moves to its target over some time (the fade of a box, the
// highlight of a list entry ...); the Update functions of the elements advance it.
// src: GUESS (confidence: high) (how UI_listEntry::SetSelected starts two of them and UI_listEntry's Update moves them)
#pragma once

namespace ui {

struct Tween {
    float value;      // 00  now
    float from;       // 04
    float to;         // 08
    int curve;        // 0C  how it speeds up and slows down
    float duration;   // 10  seconds; 0 when the value is there already
    float elapsed;    // 14
    float delay;      // 18  seconds before it starts

    // Starts to move from the value of now.
    __forceinline void MoveTo(float target, int newCurve, float seconds, float waitFirst = 0.0f) {
        const float current = value;
        value = current == target ? target : current;
        from = current;
        to = target;
        curve = newCurve;
        duration = current == target ? 0.0f : seconds;
        elapsed = 0.0f;
        delay = waitFirst;
    }

    // Takes the value at once.
    __forceinline void Set(float target, int newCurve) {
        from = value;
        value = target;
        to = target;
        curve = newCurve;
        duration = 0.0f;
        elapsed = 0.0f;
        delay = 0.0f;
    }
};
static_assert(sizeof(Tween) == 0x1C, "ui::Tween layout");

// The tween that starts at this member of an element.
__forceinline Tween& TweenAt(float* firstMember) { return *(Tween*)firstMember; }

}  // namespace ui
