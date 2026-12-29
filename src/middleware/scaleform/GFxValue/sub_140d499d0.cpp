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
    float unk00;                        // 00
    float unk04;                        // 04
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
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char unk0F;                // 0F
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140d499d0_e) == 0x14, "Struct_140d499d0_e layout");
}

namespace {
// Struct_140d499d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d499d0_a2 {
    int unk00;                          // 00
    float unk04;                        // 04
    char unk08;                         // 08
    unsigned char _pad_9[0x3];
    float unk0C;                        // 0C
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d499d0_a2) == 0x18, "Struct_140d499d0_a2 layout");
}
extern "C" void GFxKeyboardState_SetKeyDown(char* pad, int keyCode, char asciiCode, char specialKeys);  // 140ded650
extern "C" void GFxKeyboardState_SetKeyToggled(char* pad, int id, char flag);  // 140ded6c0
extern "C" void GFxKeyboardState_SetKeyUp(char* pad, int keyCode, char asciiCode, char specialKeys);  // 140ded6f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" int GFxIME_HandleKoreanMessages(GFxMovieRoot* a1, char* a2);  // 140e00fc0
extern "C" void GFxMovieRoot_OnMovieFocus(GFxMovieRoot* self, int enable);  // 140d4c8a0
extern "C" void GFxInputEventsQueue_AddCharTyped(char* a1, int wch, char ctrl);  // 140d417f0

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

extern "C" int sub_140d499d0(GFxMovieRoot* a1, Struct_140d499d0_a2* a2) {
    char v4 = (*(Vf1b0*)(*(char**)a1 + 0x1B0))(a1);
    int type = a2->unk00;
    if (!v4) {
        if (type != 8)
            return 0;
        goto L5;
    }
    if (type != 8)
        goto notEight;
L5: {
    unsigned char* v8 = (unsigned char*)&a2->unk04;
    char* v9 = (char*)&a1->unkA80;
    for (unsigned v7 = 0; v7 < 4; ++v7) {
        unsigned char b = *v8;
        if (b)
            padFlags(v9, b);
        v9 += 0x688;
        ++v8;
    }
    a1->Flags |= 0x40000;
    void* o = (*(VfGet*)((Struct_140d499d0_unk10*)a1->unk10)->unk18)(&a1->unk10, 0x1B);
    if (o) {
        (*(Vf88*)(*(char**)o + 0x88))(o, a1);
        RefCountImpl_Release(o);
    }
    return 1;
}

notEight:
    if (type == 5 || type == 6) {
        char* v15 = padOf((char*)a1, a2->unk11);
        if (v15) {
            unsigned char b = a2->unk10;
            if (b)
                padFlags(v15, b);
        }
    }

    switch (a2->unk00) {
    case 1: {
        unsigned idx = a2->unk14;
        if (idx >= a1->MouseCursorCount)
            return 0;
        float x = (a1->ViewScaleX * a2->unk04 + a1->ViewOffsetX) * 20.0f;
        float y = (a1->ViewScaleY * *(float*)&a2->unk08 + a1->ViewOffsetY) * 20.0f;
        if (idx >= 4)
            return 3;
        a1->InputEventsQueue_LastMousePosMask |= 1u << idx;
        ARRAY_ELEMENT(Struct_140d499d0_a1_el, &a1->unk978, idx)->unk00 = x;
        ARRAY_ELEMENT(Struct_140d499d0_a1_el, &a1->unk978, idx)->unk04 = y;
        return 3;
    }
    case 2: {
        unsigned idx = a2->unk14;
        if (idx >= a1->MouseCursorCount)
            return 0;
        unsigned short btn = 1u << *(unsigned*)&a2->unk10;
        float x = (a1->ViewScaleX * a2->unk04 + a1->ViewOffsetX) * 20.0f;
        float y = (a1->ViewScaleY * *(float*)&a2->unk08 + a1->ViewOffsetY) * 20.0f;
        if (x != 1.17549435e-38f)
            a1->InputEventsQueue_LastMousePosMask &= ~(1u << idx);
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)a1);
        e->unk00 = 0;
        e->unk04 = x;
        *(float*)&e->unk08 = y;
        e->unk10 = idx;
        *(unsigned short*)&e->unk0C = btn;
        e->unk0F = 0;
        return 3;
    }
    case 3: {
        unsigned idx = a2->unk14;
        if (idx >= a1->MouseCursorCount)
            return 0;
        unsigned short btn = 1u << *(unsigned*)&a2->unk10;
        float x = (a1->ViewScaleX * a2->unk04 + a1->ViewOffsetX) * 20.0f;
        float y = (a1->ViewScaleY * *(float*)&a2->unk08 + a1->ViewOffsetY) * 20.0f;
        if (x != 1.17549435e-38f)
            a1->InputEventsQueue_LastMousePosMask &= ~(1u << idx);
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)a1);
        e->unk00 = 0;
        e->unk04 = x;
        *(float*)&e->unk08 = y;
        e->unk10 = idx;
        *(unsigned short*)&e->unk0C = btn;
        e->unk0F = 0x80;
        return 3;
    }
    case 4: {
        unsigned idx = a2->unk14;
        if (idx >= a1->MouseCursorCount)
            return 0;
        int wheel = a2->unk0C;
        float x = (a1->ViewScaleX * a2->unk04 + a1->ViewOffsetX) * 20.0f;
        float y = (a1->ViewScaleY * *(float*)&a2->unk08 + a1->ViewOffsetY) * 20.0f;
        if (x != 1.17549435e-38f)
            a1->InputEventsQueue_LastMousePosMask &= ~(1u << idx);
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)a1);
        e->unk00 = 0;
        e->unk04 = x;
        *(float*)&e->unk08 = y;
        e->unk10 = idx;
        e->unk0E = wheel;
        *(unsigned short*)&e->unk0C = 0;
        e->unk0F = 0x20;
        return 3;
    }
    case 5: {
        char* pad = padOf((char*)a1, a2->unk11);
        if (pad)
            GFxKeyboardState_SetKeyDown(pad, *(int*)&a2->unk04, a2->unk08, a2->unk10);
        unsigned char v47 = a2->unk11;
        unsigned char b10 = a2->unk10;
        unsigned char b8 = a2->unk08;
        unsigned short w4 = *(unsigned short*)&a2->unk04;
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)a1);
        *(unsigned long long*)&e->unk00 = 1;
        e->unk08 = w4;
        e->unk0A = b8;
        e->unk0B = b10;
        e->unk0C = v47;
        e->unk0D = 1;
        unsigned code = *(unsigned int*)&a2->unk0C;
        if (code >= 0x20 && code != 0x7F)
            GFxInputEventsQueue_AddCharTyped((char*)&a1->unk198, code, a2->unk11);
        return 3;
    }
    case 6: {
        char* pad = padOf((char*)a1, a2->unk11);
        if (pad)
            GFxKeyboardState_SetKeyUp(pad, *(int*)&a2->unk04, a2->unk08, a2->unk10);
        unsigned char v59 = a2->unk11;
        unsigned char b10 = a2->unk10;
        unsigned char b8 = a2->unk08;
        unsigned short w4 = *(unsigned short*)&a2->unk04;
        Struct_140d499d0_e* e = (Struct_140d499d0_e*)qpush((char*)a1);
        *(unsigned long long*)&e->unk00 = 1;
        e->unk0B = b10;
        e->unk08 = w4;
        e->unk0A = b8;
        e->unk0C = v59;
        e->unk0D = 0;
        return 3;
    }
    case 9:
        GFxMovieRoot_OnMovieFocus(a1, 0);
        return 0;
    case 0xD:
        GFxInputEventsQueue_AddCharTyped((char*)&a1->unk198, *(int*)&a2->unk04, a2->unk08);
        return 3;
    case 0xE: {
        void* o = (*(VfGet*)((Struct_140d499d0_unk10*)a1->unk10)->unk18)(&a1->unk10, 0x1B);
        if (o) {
            int v71 = (*(VfC0*)(*(char**)o + 0xC0))(o, a1, a2);
            RefCountImpl_Release(o);
            return v71;
        }
        return GFxIME_HandleKoreanMessages(a1, (char*)a2);
    }
    default:
        return 0;
    }
}
