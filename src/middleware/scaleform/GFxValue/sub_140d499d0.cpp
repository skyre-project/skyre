// name: GFxMovieRoot::HandleEvent  // src: SCALEFORM_SDK (slot of a matched vtable 0.561; declared unsigned int GFxMovieRoot::HandleEvent(GFxEvent const &))
// sub_140d499d0 -- movie input-event handler (vfunc): a1 = movie, a2 = event record {+0 int type, ...}.
//   Not enabled (vfunc +0x1b0 false) and type != 8 -> 0.  Type 8 (controller state, 4 bytes at +4): update the
//   four pad objects at a1+0xa80 (stride 0x688) through sub_140ded6c0, set a1+0x25e0 |= 0x40000 and notify
//   the +0x10 interface object (vfunc +0x18(0x1b) -> vfunc +0x88).  Types 5/6 first refresh the pad object
//   selected by byte +0x11 (< 4).  Then switch on type: 1..4 pointer events (pos = (m*p + t) * 20.0, bounds
//   a1+0xa68, pointer-state bits a1+0x998, positions a1+0x978), 2/3/4 queue a 0x14-byte record in the
//   100-entry ring (head a1+0x968, count a1+0x970, entries a1+0x198), 5/6 key down/up (sub_140ded650 /
//   sub_140ded6f0 + queue, 5 also feeds char codes >= 0x20 && != 0x7f to sub_140d417f0), 9 sub_140d4c8a0,
//   0xd char (sub_140d417f0), 0xe forwarded to the +0x10 interface vfunc +0xc0 (or sub_140e00fc0).
//   Returns 3 when queued/handled, 1 for type 8, 0 otherwise.
#include "types/GFxMovieRoot.h"
#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_padOf_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_padOf_a1_h {
    unsigned char _pad_0[0xA80];
    unsigned char unkA80[0x8];  // A80
};
}

namespace {
// Struct_qpush_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_qpush_a1_h {
    unsigned char _pad_0[0x198];
    unsigned char unk198[0x8];  // 198
};
}

namespace {
// Struct_padOf_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_padOf_a1_el {
    unsigned char unk00[0x688];  // 00
};
}

namespace {
// Struct_qpush_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_qpush_a1_el {
    unsigned char unk00[0x14];  // 00
};
}

namespace {
// Struct_140d499d0_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d499d0_a1_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140d499d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d499d0_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d499d0_unk10) == 0x20, "Struct_140d499d0_unk10 layout");
}

namespace {
// Struct_140d499d0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d499d0_e {
    unsigned int entryType;                 // 00  src: GUESS (medium)
    float x;                        // 04  src: GUESS (medium)
    unsigned short keyCode;               // 08  src: GUESS (medium)
    unsigned char asciiCode;                // 0A  src: GUESS (medium)
    unsigned char specialKeys;                // 0B  src: GUESS (medium)
    unsigned char keyboardIndex;                // 0C  src: GUESS (low)
    unsigned char isKeyDown;                // 0D  src: GUESS (medium)
    unsigned char wheel;                // 0E  src: GUESS (low)
    unsigned char mouseFlags;                // 0F  src: GUESS (low)
    unsigned char index;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140d499d0_e) == 0x14, "Struct_140d499d0_e layout");
}

namespace {
// Struct_140d499d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d499d0_a2 {
    int eventType;                          // 00  src: GUESS (medium)
    float x;                        // 04  src: GUESS (medium)
    char y;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    float scrollDelta;                        // 0C  src: GUESS (low)
    unsigned char specialKeys;                // 10  src: GUESS (medium)
    unsigned char keyboardIndex;                // 11  src: GUESS (medium)
    unsigned char _pad_12[0x2];
    unsigned int mouseIndex;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d499d0_a2) == 0x18, "Struct_140d499d0_a2 layout");
}
extern "C" void GFxKeyboardState_SetKeyDown(char* pad, int keyCode, char asciiCode, char specialKeys);  // 140ded650
extern "C" void GFxKeyboardState_SetKeyToggled(char* pad, int id, char flag);  // 140ded6c0
extern "C" void GFxKeyboardState_SetKeyUp(char* pad, int keyCode, char asciiCode, char specialKeys);  // 140ded6f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" int GFxIME_HandleKoreanMessages(GFxMovieRoot* movieRoot, char* imeEvent);  // 140e00fc0
extern "C" void GFxMovieRoot_OnMovieFocus(GFxMovieRoot* self, int enable);  // 140d4c8a0
extern "C" void GFxInputEventsQueue_AddCharTyped(char* eventRing, int wch, char ctrl);  // 140d417f0

namespace {
typedef char (*Vf1b0)(void* self);
typedef void* (*VfGet)(void* iface, int id);
typedef void (*Vf88)(void* self, void* movie);
typedef int (*VfC0)(void* self, void* movie, void* ev);

inline char* padOf(char* a1, unsigned idx) {
    return idx >= 4 ? (char*)0 : (char*)&((Struct_padOf_a1_el*)((Struct_padOf_a1_h*)a1)->unkA80)[(unsigned long long)idx];
}
inline void padFlags(char* pad, unsigned char b) {
    GFxKeyboardState_SetKeyToggled(pad, 0x90, (b >> 4) & 1);
    GFxKeyboardState_SetKeyToggled(pad, 0x14, (b >> 3) & 1);
    GFxKeyboardState_SetKeyToggled(pad, 0x91, (b >> 5) & 1);
}
// reserve the next slot of the 100-entry event ring and return its address
inline char* qpush(char* a1) {
    unsigned long long cnt = *(unsigned long long*)&((GFxMovieRoot*)a1)->InputEventsQueue_UsedEntries;
    if (cnt == 0x64) {
        ++*(unsigned long long*)&((GFxMovieRoot*)a1)->InputEventsQueue_StartPos;
        cnt = 0x63;
        if (*(unsigned long long*)&((GFxMovieRoot*)a1)->InputEventsQueue_StartPos == 0x64)
            *(unsigned long long*)&((GFxMovieRoot*)a1)->InputEventsQueue_StartPos = 0;
    }
    unsigned long long head = *(unsigned long long*)&((GFxMovieRoot*)a1)->InputEventsQueue_StartPos;
    *(unsigned long long*)&((GFxMovieRoot*)a1)->InputEventsQueue_UsedEntries = cnt + 1;
    unsigned long long i = cnt + head;
    if (i >= 0x64)
        i -= 0x64;
    return (char*)&((Struct_qpush_a1_el*)((Struct_qpush_a1_h*)a1)->unk198)[i];
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d499d0(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, Struct_140d499d0_a2* inputEvent /* src: GUESS (medium) */) {
    char isFocused = (*(Vf1b0*)(*(char**)movieRoot + 0x1B0))(movieRoot);
    int type = inputEvent->eventType;
    if (!isFocused) {
        if (type != 8)
            return 0;
        goto L5;
    }
    if (type != 8)
        goto notEight;
L5: {
    unsigned char* flagCursor = (unsigned char*)&inputEvent->x;
    char* padCursor = (char*)&movieRoot->keyboardStates;
    for (unsigned padLoop = 0; padLoop < 4; ++padLoop) {
        unsigned char b = *flagCursor;
        if (b)
            padFlags(padCursor, b);
        padCursor += 0x688;
        ++flagCursor;
    }
    movieRoot->Flags |= 0x40000;
    void* o = (*(VfGet*)((Struct_140d499d0_unk10*)movieRoot->unk10)->unk18)(&movieRoot->unk10, 0x1B);
    if (o) {
        (*(Vf88*)(*(char**)o + 0x88))(o, movieRoot);
        RefCountImpl_Release(o);
    }
    return 1;
}

notEight:
    if (type == 5 || type == 6) {
        char* targetPad = padOf((char*)movieRoot, inputEvent->keyboardIndex);
        if (targetPad) {
            unsigned char b = inputEvent->specialKeys;
            if (b)
                padFlags(targetPad, b);
        }
    }

    switch (inputEvent->eventType) {
    case 1: {
        unsigned idx = inputEvent->mouseIndex;
        if (idx >= movieRoot->MouseCursorCount)
            return 0;
        float x = (movieRoot->ViewScaleX * inputEvent->x + movieRoot->ViewOffsetX) * 20.0f;
        float y = (movieRoot->ViewScaleY * *(float*)&inputEvent->y + movieRoot->ViewOffsetY) * 20.0f;
        if (idx >= 4)
            return 3;
        movieRoot->InputEventsQueue_LastMousePosMask |= 1u << idx;
        ARRAY_ELEMENT(Struct_140d499d0_a1_el, &movieRoot->unk978, idx)->x = x;
        ARRAY_ELEMENT(Struct_140d499d0_a1_el, &movieRoot->unk978, idx)->y = y;
        return 3;
    }
    case 2: {
        unsigned idx = inputEvent->mouseIndex;
        if (idx >= movieRoot->MouseCursorCount)
            return 0;
        unsigned short btn = 1u << *(unsigned*)&inputEvent->specialKeys;
        float x = (movieRoot->ViewScaleX * inputEvent->x + movieRoot->ViewOffsetX) * 20.0f;
        float y = (movieRoot->ViewScaleY * *(float*)&inputEvent->y + movieRoot->ViewOffsetY) * 20.0f;
        if (x != 1.17549435e-38f)
            movieRoot->InputEventsQueue_LastMousePosMask &= ~(1u << idx);
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)movieRoot);
        e->entryType = 0;
        e->x = x;
        *(float*)&e->keyCode = y;
        e->index = idx;
        *(unsigned short*)&e->keyboardIndex = btn;
        e->mouseFlags = 0;
        return 3;
    }
    case 3: {
        unsigned idx = inputEvent->mouseIndex;
        if (idx >= movieRoot->MouseCursorCount)
            return 0;
        unsigned short btn = 1u << *(unsigned*)&inputEvent->specialKeys;
        float x = (movieRoot->ViewScaleX * inputEvent->x + movieRoot->ViewOffsetX) * 20.0f;
        float y = (movieRoot->ViewScaleY * *(float*)&inputEvent->y + movieRoot->ViewOffsetY) * 20.0f;
        if (x != 1.17549435e-38f)
            movieRoot->InputEventsQueue_LastMousePosMask &= ~(1u << idx);
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)movieRoot);
        e->entryType = 0;
        e->x = x;
        *(float*)&e->keyCode = y;
        e->index = idx;
        *(unsigned short*)&e->keyboardIndex = btn;
        e->mouseFlags = 0x80;
        return 3;
    }
    case 4: {
        unsigned idx = inputEvent->mouseIndex;
        if (idx >= movieRoot->MouseCursorCount)
            return 0;
        int wheel = inputEvent->scrollDelta;
        float x = (movieRoot->ViewScaleX * inputEvent->x + movieRoot->ViewOffsetX) * 20.0f;
        float y = (movieRoot->ViewScaleY * *(float*)&inputEvent->y + movieRoot->ViewOffsetY) * 20.0f;
        if (x != 1.17549435e-38f)
            movieRoot->InputEventsQueue_LastMousePosMask &= ~(1u << idx);
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)movieRoot);
        e->entryType = 0;
        e->x = x;
        *(float*)&e->keyCode = y;
        e->index = idx;
        e->wheel = wheel;
        *(unsigned short*)&e->keyboardIndex = 0;
        e->mouseFlags = 0x20;
        return 3;
    }
    case 5: {
        char* pad = padOf((char*)movieRoot, inputEvent->keyboardIndex);
        if (pad)
            GFxKeyboardState_SetKeyDown(pad, *(int*)&inputEvent->x, inputEvent->y, inputEvent->specialKeys);
        unsigned char downPad = inputEvent->keyboardIndex;
        unsigned char b10 = inputEvent->specialKeys;
        unsigned char b8 = inputEvent->y;
        unsigned short w4 = *(unsigned short*)&inputEvent->x;
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)movieRoot);
        *(unsigned long long*)&e->entryType = 1;
        e->keyCode = w4;
        e->asciiCode = b8;
        e->specialKeys = b10;
        e->keyboardIndex = downPad;
        e->isKeyDown = 1;
        unsigned code = *(unsigned int*)&inputEvent->scrollDelta;
        if (code >= 0x20 && code != 0x7F)
            GFxInputEventsQueue_AddCharTyped((char*)&movieRoot->unk198, code, inputEvent->keyboardIndex);
        return 3;
    }
    case 6: {
        char* pad = padOf((char*)movieRoot, inputEvent->keyboardIndex);
        if (pad)
            GFxKeyboardState_SetKeyUp(pad, *(int*)&inputEvent->x, inputEvent->y, inputEvent->specialKeys);
        unsigned char upPad = inputEvent->keyboardIndex;
        unsigned char b10 = inputEvent->specialKeys;
        unsigned char b8 = inputEvent->y;
        unsigned short w4 = *(unsigned short*)&inputEvent->x;
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)movieRoot);
        *(unsigned long long*)&e->entryType = 1;
        e->specialKeys = b10;
        e->keyCode = w4;
        e->asciiCode = b8;
        e->keyboardIndex = upPad;
        e->isKeyDown = 0;
        return 3;
    }
    case 9:
        GFxMovieRoot_OnMovieFocus(movieRoot, 0);
        return 0;
    case 0xD:
        GFxInputEventsQueue_AddCharTyped((char*)&movieRoot->unk198, *(int*)&inputEvent->x, inputEvent->y);
        return 3;
    case 0xE: {
        void* o = (*(VfGet*)((Struct_140d499d0_unk10*)movieRoot->unk10)->unk18)(&movieRoot->unk10, 0x1B);
        if (o) {
            int imeResult = (*(VfC0*)(*(char**)o + 0xC0))(o, movieRoot, inputEvent);
            RefCountImpl_Release(o);
            return imeResult;
        }
        return GFxIME_HandleKoreanMessages(movieRoot, (char*)inputEvent);
    }
    default:
        return 0;
    }
}
