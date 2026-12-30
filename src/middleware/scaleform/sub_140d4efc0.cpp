// name: GFxMovieRoot::ProcessMouse  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.231, 3 matched callees agree; declared void GFxMovieRoot::ProcessMouse(GASEnvironment *,GFxInputEventsQueue::QueueEntry const *,unsigned long *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4efc0: GFx movie mouse-slot update. Records mouse state a3 (pos at +4/+8 floats, button mask word at
// +0xc, flags +0xf, slot index +0x10) into the per-mouse slot at a1+0x9a8+0x30*idx, finds the topmost entity
// (sub_140d48ea0), notifies the listeners / hover state, then runs sub_140d451a0 / sub_140d4f710 and returns
// sub_140dd75b0's result (after releasing the entity).
#include "types/GFxMovieRoot.h"
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d4efc0_self: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140d4efc0_self {
    unsigned char _pad_0[0x9C0];
    unsigned int unk9C0;                // 9C0
    unsigned int unk9C4;                // 9C4
    float unk9C8;                       // 9C8
    float unk9CC;                       // 9CC
    unsigned char _pad_9D0[0x4];
    unsigned char unk9D4;  // 9D4
};
}

namespace {
// Struct_140d4efc0_MovieLevels: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4efc0_MovieLevels {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_140d4efc0_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4efc0_a1_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x2C];
};
static_assert(sizeof(Struct_140d4efc0_a1_el) == 0x30, "Struct_140d4efc0_a1_el layout");
}

namespace {
// Struct_140d4efc0_a1_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4efc0_a1_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140d4efc0_a1_el_2) == 0x50, "Struct_140d4efc0_a1_el_2 layout");
}

namespace {
// Struct_140d4efc0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4efc0_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4efc0_unk10) == 0x20, "Struct_140d4efc0_unk10 layout");
}

namespace {
// Struct_140d4efc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4efc0_unk00 {
    unsigned char _pad_0[0x1E0];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4efc0_unk00) == 0x1E8, "Struct_140d4efc0_unk00 layout");
}

namespace {
// Struct_140d4efc0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4efc0_unkF0 {
    unsigned char _pad_0[0x558];
    char unk558;  // 558
};
static_assert(sizeof(Struct_140d4efc0_unkF0) == 0x559, "Struct_140d4efc0_unkF0 layout");
}

namespace {
// Struct_140d4efc0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4efc0_v19 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d4efc0_v19) == 0xC, "Struct_140d4efc0_v19 layout");
}

namespace {
struct Struct_140d4efc0_v35;
}
namespace {
// Struct_140d4efc0_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4efc0_v34 {
    unsigned char _pad_0[0x8];
    Struct_140d4efc0_v35* unk08;  // 08
};
static_assert(sizeof(Struct_140d4efc0_v34) == 0x10, "Struct_140d4efc0_v34 layout");
}

namespace {
// Struct_140d4efc0_v42: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4efc0_v42 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d4efc0_v42) == 0xC, "Struct_140d4efc0_v42 layout");
}

namespace {
struct Struct_140d4efc0_v55;
}
namespace {
// Struct_140d4efc0_v54: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4efc0_v54 {
    unsigned char _pad_0[0x8];
    Struct_140d4efc0_v55* unk08;  // 08
};
static_assert(sizeof(Struct_140d4efc0_v54) == 0x10, "Struct_140d4efc0_v54 layout");
}

namespace {
// Struct_140d4efc0_v55: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4efc0_v55 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d4efc0_v55) == 0xC, "Struct_140d4efc0_v55 layout");
}

namespace {
// Struct_140d4efc0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4efc0_slot {
    unsigned char _pad_0[0x2670];
    Struct_140d4efc0_v34* unk2670;  // 2670
    unsigned char _pad_2678[0x1C];
    unsigned char unk2694;  // 2694
    unsigned char _pad_2695[0x3];
};
static_assert(sizeof(Struct_140d4efc0_slot) == 0x2698, "Struct_140d4efc0_slot layout");
}

namespace {
// Struct_140d4efc0_v35: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4efc0_v35 {
    Struct_140d4efc0_unk00* unk00;      // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x24];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140d4efc0_v35) == 0x38, "Struct_140d4efc0_v35 layout");
}

namespace {
// Struct_140d4efc0_v49: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4efc0_v49 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140d4efc0_v49) == 0x20, "Struct_140d4efc0_v49 layout");
}

namespace {
// Struct_140d4efc0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4efc0_v5 {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned short unk0C;               // 0C
    char unk0E;                         // 0E
    unsigned char unk0F;                // 0F
    unsigned char controllerIndex;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d4efc0_v5) == 0x18, "Struct_140d4efc0_v5 layout");
}
extern "C" long long GFxMovieRoot_GetTopMostEntity(char* self, float* mouse, int controller, bool testsAll, long long ignored);  // 140d48ea0
extern "C" bool GFxMouseState_SetTopmostEntity(char* a1, void* a2);  // 140d52920
extern "C" long long GFxIMEManager_OnMouseDown(char* self, long long pmovie, long long buttonsState, long long pitemUnderMousePtr);  // 140dd5b10
extern "C" void EmptyFunction_d5b70(char* a1, char* a2, unsigned a3, long long a4);  // 140dd5b70
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxMovieRoot_CheckMouseCursorType(void* self, unsigned int mouseIndex, void* topmostCharacter);  // 140d451a0
extern "C" void GFxMovieRoot_QueueSetFocusTo(char* movieRoot, long long focusTarget, long long imeOwner, unsigned controllerIdx, unsigned fmt);  // 140d4f710
extern "C" long long GFx_GenerateMouseButtonEvents(unsigned a1, void* a2, unsigned a3);  // 140dd75b0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ev {
    unsigned type;
    unsigned a;
    unsigned short b;
    char c;
    char d;
    unsigned short e;
};
struct Fl2 {
    float x, y;
};

template <typename T>
inline T& at(void* p, long long off) {
    return *(T*)((char*)p + off);
}

// retail: node weak-ref release (--rc == 0 -> vfunc 0x60 of the global allocator object)
inline void dropWeak(void* node) {
    if (--*(int*)node == 0) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, node);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d4efc0(GFxMovieRoot* self, GASEnvironment* environment, Struct_140d4efc0_v5* object /* src: GUESS (low) */, unsigned* miceProceededMask) {
    Struct_140d4efc0_v5* savedObject = object;
    *miceProceededMask |= 1u << object->controllerIndex;
    long long controllerIdx = object->controllerIndex;
    long long stateOffset = 0x30 * controllerIdx;
    char* mouseState = (char*)&self->unk9A8 + stateOffset;
    unsigned char stateFlags = ((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9D4 | 0x10;
    unsigned oldButtons = *(unsigned*)&((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9C0;
    ((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9D4 = stateFlags;
    *(unsigned*)&((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9C4 = oldButtons;
    unsigned short unk0C = object->unk0C;
    if (unk0C) {
        unsigned char unk0F = savedObject->unk0F;
        unsigned newButtons;
        if ((unk0F & 0x40) != 0 || (signed char)unk0F >= 0)
            newButtons = oldButtons | unk0C;
        else
            newButtons = oldButtons & ~(unsigned)unk0C;
        *(unsigned*)&((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9C0 = newButtons;
    }
    unsigned char maskedBits;
    if ((int)savedObject->unk04 == (int)((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9C8 &&
        (int)savedObject->unk08 == (int)((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9CC)
        maskedBits = stateFlags & 0xf7;
    else
        maskedBits = stateFlags | 8;
    ((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9D4 = maskedBits;
    ((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9C8 = savedObject->unk04;
    ((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9CC = savedObject->unk08;
    Fl2 mousePosition;
    mousePosition.x = savedObject->unk04;
    mousePosition.y = savedObject->unk08;
    Struct_140d4efc0_v19* pch = (Struct_140d4efc0_v19*)GFxMovieRoot_GetTopMostEntity((char*)self, &mousePosition.x, controllerIdx, false, 0);
    if (pch)
        ++pch->unk08;
    GFxMouseState_SetTopmostEntity(mouseState, pch);
    unsigned buttonsState = ((Struct_140d4efc0_a1_el*)self)[controllerIdx + 0x34].unk00;
    if (savedObject->unk0C) {
        char* imeHandler = (*(char* (**)(char*, int))((Struct_140d4efc0_unk10*)self->unk10)->unk18)((char*)&self->unk10, 0x1b);
        if (imeHandler) {
            if ((*(unsigned char (**)(char*, char*))(*(char**)imeHandler + 0x90))(imeHandler, (char*)self)) {
                if ((savedObject->unk0F & 0xc0) != 0 || !savedObject->unk0C)
                    EmptyFunction_d5b70(imeHandler, (char*)self, buttonsState, (long long)pch);
                else
                    GFxIMEManager_OnMouseDown(imeHandler, (long long)self, buttonsState, (long long)pch);
            }
            RefCountImpl_Release(imeHandler);
        }
    }
    unsigned short buttonFlags = savedObject->unk0C;
    unsigned type = 0;
    unsigned eventType = 0x10;
    if (buttonFlags && (buttonFlags & 1) != 0) {
        if ((savedObject->unk0F & 0xc0) != 0)
            eventType = 0x20;
        type = eventType;
    }
    long long remaining = *(int*)&self->MovieLevels_Size;
    if (remaining > 0) {
        long long position = 0x10 * remaining - 0x10;
        do {
            char* levelCharacter = ((Struct_140d4efc0_MovieLevels*)((char*)self->MovieLevels + position))->unk08;
            if (type) {
                Ev e;
                e.type = type;
                e.a = 0;
                e.b = 0;
                e.c = 0;
                e.d = controllerIdx;
                e.e = 0;
                (*(void (**)(char*, Ev*))(*(char**)levelCharacter + 0x140))(levelCharacter, &e);
            }
            if ((*(unsigned char*)(stateOffset + (char*)&self->unk9D4) & 8) != 0) {
                Ev e;
                e.type = 8;
                e.a = 0;
                e.b = 0;
                e.c = 0;
                e.d = controllerIdx;
                e.e = 0;
                (*(void (**)(char*, Ev*))(*(char**)levelCharacter + 0x140))(levelCharacter, &e);
            }
            --remaining;
            position -= 0x10;
        } while (remaining > 0);
    }
    int wasHandled = 0;
    if ((((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9D4 & 8) != 0) {
        int focusMode = (self->Flags >> 0x16) & 3;
        if (focusMode == 3)
            focusMode = -1;
        if (focusMode != 1) {
            long long focusGroup = *(unsigned char*)(controllerIdx + (char*)&self->unk2B4C);
            Struct_140d4efc0_slot* slot = (Struct_140d4efc0_slot*)((Struct_140d4efc0_a1_el_2*)self)[focusGroup].unk00;
            bool clear = true;
            if (slot->unk2694) {
                Struct_140d4efc0_v34* unk2670 = slot->unk2670;
                if (unk2670) {
                    Struct_140d4efc0_v35* unk08 = unk2670->unk08;
                    if (unk08) {
                        ++unk08->unk08;
                        ++unk08->unk08;
                        GRefCountNTSImpl_Release(unk08);
                        if (unk08->unk30 &&
                            !(*(unsigned char (**)(char*, long long, long long, long long))(unk08->unk00)->unk1E0)(
                                (char*)unk08, 0, (unsigned)controllerIdx, 2)) {
                            GRefCountNTSImpl_Release(unk08);
                            clear = false;
                        } else {
                            GRefCountNTSImpl_Release(unk08);
                        }
                    } else {
                        dropWeak(unk2670);
                        slot->unk2670 = 0;
                    }
                }
            }
            if (clear)
                slot->unk2694 = 0;
        }
    }
    if ((savedObject->unk0F & 0x20) != 0 && pch)
        (*(void (**)(long long, int))(*(char**)pch + 0x138))((long long)pch, savedObject->unk0E);
    char* pASMouseListener = (char*)self->pASMouseListener;
    if (pASMouseListener) {
        if (!(*(unsigned char (**)(char*))(*(char**)pASMouseListener + 0x28))(pASMouseListener)) {
            unsigned char hasMoved = ((Struct_140d4efc0_self*)((char*)self + stateOffset))->unk9D4 & 8;
            if (hasMoved || savedObject->unk0C || (savedObject->unk0F & 0x20) != 0) {
                char unk558 = ((Struct_140d4efc0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->unk558;
                if (hasMoved)
                    (*(void (**)(char*, char*, unsigned))(*(char**)self->pASMouseListener + 8))(
                        (char*)self->pASMouseListener, (char*)environment, controllerIdx);
                if ((savedObject->unk0F & 0x20) != 0 || savedObject->unk0C) {
                    Fl2 secondPosition;
                    secondPosition.x = savedObject->unk04;
                    secondPosition.y = savedObject->unk08;
                    Struct_140d4efc0_v42* topMostEntity = (Struct_140d4efc0_v42*)GFxMovieRoot_GetTopMostEntity((char*)self, &secondPosition.x, controllerIdx, true, 0);
                    if (topMostEntity)
                        ++topMostEntity->unk08;
                    if ((savedObject->unk0F & 0x20) != 0)
                        (*(void (**)(char*, char*, unsigned, int, long long))(*(char**)self->pASMouseListener + 0x20))(
                            (char*)self->pASMouseListener, (char*)environment, controllerIdx, savedObject->unk0E, (long long)topMostEntity);
                    if (savedObject->unk0C) {
                        int buttonBit = 1;
                        unsigned buttonIndex = 1;
                        do {
                            int pressedButtons = savedObject->unk0C;
                            if ((pressedButtons & buttonBit) != 0) {
                                bool isSet = (savedObject->unk0F & 0xc0) == 0 && (unsigned short)pressedButtons;
                                char* reloadedPASMouseListener = (char*)self->pASMouseListener;
                                Struct_140d4efc0_v49* listenerVtable = (Struct_140d4efc0_v49*)*(char**)reloadedPASMouseListener;
                                if (isSet)
                                    (((void (*)(char*, char*, unsigned int, unsigned int, long long))listenerVtable->unk10))(
                                        reloadedPASMouseListener, (char*)environment, controllerIdx, buttonIndex, (long long)topMostEntity);
                                else
                                    (((void (*)(char*, char*, unsigned int, unsigned int, long long))listenerVtable->unk18))(
                                        reloadedPASMouseListener, (char*)environment, controllerIdx, buttonIndex, (long long)topMostEntity);
                            }
                            if (unk558 != 1)
                                break;
                            buttonBit *= 2;
                            ++buttonIndex;
                        } while ((unsigned short)buttonBit);
                        wasHandled = 0;
                    }
                    if (topMostEntity)
                        GRefCountNTSImpl_Release(topMostEntity);
                }
            }
        }
    }
    GFxMovieRoot_CheckMouseCursorType(self, controllerIdx, pch);
    if ((savedObject->unk0F & 0xc0) == 0) {
        unsigned short releasedFlags = savedObject->unk0C;
        if (releasedFlags && (releasedFlags & 1) != 0) {
            char* focusHolder = 0;
            long long focusSlotIndex = *(unsigned char*)(controllerIdx + (char*)&self->unk2B4C) + 0x7b;
            char* base = (char*)((Struct_140d4efc0_a1_el_2*)self)[focusSlotIndex].unk00;
            Struct_140d4efc0_v54* focusSlot = (Struct_140d4efc0_v54*)*(char**)base;
            if (focusSlot) {
                Struct_140d4efc0_v55* unk08 = focusSlot->unk08;
                if (unk08) {
                    focusHolder = (char*)unk08;
                    ++unk08->unk08;
                    ++unk08->unk08;
                    GRefCountNTSImpl_Release(focusHolder);
                } else {
                    dropWeak(focusSlot);
                    *(long long*)base = 0;
                }
            }
            if ((char*)pch != focusHolder) {
                bool call = false;
                long long ch = 0;
                if (focusHolder && (*(unsigned char (**)(char*))(*(char**)focusHolder + 0x1c0))(focusHolder)) {
                    if (pch && (*(unsigned char (**)(long long))(*(char**)pch + 0x1c0))((long long)pch))
                        wasHandled = 0, ch = (long long)pch;
                    else
                        ch = 0;
                    call = true;
                } else if (pch && (*(unsigned char (**)(long long))(*(char**)pch + 0x1c0))((long long)pch)) {
                    ch = (long long)pch;
                    call = true;
                }
                if (call)
                    GFxMovieRoot_QueueSetFocusTo((char*)self, ch, (long long)pch, controllerIdx, 1);
            }
            if (focusHolder)
                GRefCountNTSImpl_Release(focusHolder);
        }
    }
    unsigned generateFlags = 1;
    if (((Struct_140d4efc0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->unk558 == 1)
        generateFlags = 0x10;
    long long result = GFx_GenerateMouseButtonEvents(controllerIdx, mouseState, generateFlags);
    if (pch)
        return GRefCountNTSImpl_Release(pch);
    return result;
}
