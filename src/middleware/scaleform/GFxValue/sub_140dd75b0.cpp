// name: GFx_GenerateMouseButtonEvents  // src: GUESS (confidence: medium) (compares the present and the last mouse target and button state and sends roll over, roll out, press, release and drag events)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd75b0: per-mouse hover/press tracking update. a2 = slot (+0x00/+0x10 weak refs to the previous /
// current target, +0x18/+0x1c button masks (now / changed), +0x2c bit 2 = "inside"). For each of a3 mouse
// buttons fires the rollover / press / release style events (vfunc 0x210 of the target, 12-byte event block) on
// the current (v7) and previous (v11) targets, then rebinds a2+0x10 to sub_140cf31f0(v7). Retail returns
// whatever the last call left in rax.
#include "types/Struct_140d8e120.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_lockWeak_lockWeak: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_lockWeak_lockWeak {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140dd75b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd75b0_v11 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xDC];
    unsigned int characterFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x5];
    unsigned char rollOverCount;  // F1  src: GUESS (low)
    unsigned char _pad_F2[0x6];
};
static_assert(sizeof(Struct_140dd75b0_v11) == 0xF8, "Struct_140dd75b0_v11 layout");
}

namespace {
// Struct_140dd75b0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd75b0_v7 {
    unsigned char _pad_0[0xE8];
    unsigned int characterFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x5];
    unsigned char rollOverCount;  // F1  src: GUESS (low)
    unsigned char _pad_F2[0x6];
};
static_assert(sizeof(Struct_140dd75b0_v7) == 0xF8, "Struct_140dd75b0_v7 layout");
}

namespace {
// Struct_140dd75b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd75b0_a2 {
    unsigned char _pad_0[0x10];
    void* weakProxy;                        // 10  src: GUESS (low)
    unsigned int buttonsState;                 // 18  src: GUESS (medium)
    unsigned int previousButtons;                 // 1C  src: GUESS (medium)
    unsigned char _pad_20[0xC];
    unsigned char stateBits;  // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140dd75b0_a2) == 0x30, "Struct_140dd75b0_a2 layout");
}
extern "C" void* GRefCountWeakSupportImpl_CreateWeakProxy(char* self);  // 140cf31f0
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ev {
    unsigned type;
    unsigned z;
    unsigned short w;
    unsigned char idx;
    char a1;
    unsigned char cnt;
    unsigned char z2;
};

inline void dropWeak(void* node) {
    if (--*(int*)node == 0) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, node);
    }
}

inline void fire(char* obj, unsigned type, unsigned char idx, char a1, unsigned char cnt) {
    Ev e;
    e.type = type;
    e.z = 0;
    e.w = 0;
    e.idx = idx;
    e.a1 = a1;
    e.cnt = cnt;
    e.z2 = 0;
    (*(void (**)(char*, Ev*))(*(char**)obj + 0x210))(obj, &e);
}

// lock a weak-ref node: if it still has a live target take two refs (the caller's release drops one)
inline char* lockWeak(char** slot) {
    char* node = *slot;
    char* t = 0;
    if (node) {
        char* o = *(char**)&((Struct_140d8e120*)node)->unk08;
        if (o) {
            t = o;
            ++((Struct_lockWeak_lockWeak*)o)->unk08;
            ++((Struct_lockWeak_lockWeak*)o)->unk08;
        } else {
            dropWeak(node);
            *slot = 0;
        }
    }
    return t;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140dd75b0(int mouseIndex /* src: GUESS (low) */, Struct_140dd75b0_a2* object /* src: GUESS (low) */, unsigned numButtons /* src: GUESS (low) */) {
    Struct_140d8e120* weakProxy = 0;
    Struct_140dd75b0_v7* focusTarget = (Struct_140dd75b0_v7*)lockWeak((char**)&object->weakProxy);
    if (focusTarget)
        GRefCountNTSImpl_Release(focusTarget);
    Struct_140dd75b0_v11* primaryTarget = (Struct_140dd75b0_v11*)lockWeak((char**)object);
    if (primaryTarget)
        GRefCountNTSImpl_Release(primaryTarget);
    unsigned result = object->buttonsState;
    unsigned char index = 0;
    unsigned changedButtons = object->previousButtons ^ object->buttonsState;
    bool isSet = (object->stateBits & 4) != 0;
    char wasHandled = 0;
    char focusHandled = 0;
    long long ret = result;
    if (numButtons) {
        while (true) {
            unsigned buttonBit = (unsigned char)(1 << index);
            if (((changedButtons >> index) & 1) != 0) {
                bool toLabel31 = (buttonBit & object->previousButtons) == 0;
                if (!toLabel31) {
                    if ((buttonBit & object->buttonsState) == 0 && focusTarget) {
                        if ((object->stateBits & 4) != 0) {
                            fire((char*)focusTarget, index ? 0x100000 : 0x800, index, mouseIndex, 0);
                        } else {
                            if ((focusTarget->characterFlags & 0x2000) == 0)
                                fire((char*)focusTarget, index ? 0x200000 : 0x1000, index, mouseIndex, 0);
                            wasHandled = 1;
                        }
                    }
                }
                if (toLabel31 || (buttonBit & object->previousButtons) == 0) {
                    if ((buttonBit & object->buttonsState) != 0) {
                        if (focusTarget)
                            fire((char*)focusTarget, index ? 0x80000 : 0x400, index, mouseIndex, 0);
                        isSet = true;
                    }
                }
            } else if ((buttonBit & object->buttonsState) != 0) {
                bool done = false;
                if ((object->stateBits & 4) != 0) {
                    if ((char*)primaryTarget != (char*)focusTarget) {
                        if (focusTarget) {
                            unsigned char unkF1 = focusTarget->rollOverCount;
                            unsigned char nextDepth;
                            if (unkF1) {
                                nextDepth = unkF1 - 1;
                                focusTarget->rollOverCount = nextDepth;
                            } else {
                                nextDepth = 0xff;
                            }
                            fire((char*)focusTarget, index ? 0x800000 : 0x10000, index, mouseIndex, nextDepth);
                        }
                        isSet = false;
                    }
                } else if ((char*)primaryTarget == (char*)focusTarget) {
                    if (focusTarget) {
                        unsigned char c = focusTarget->rollOverCount;
                        focusTarget->rollOverCount = c + 1;
                        fire((char*)focusTarget, index ? 0x400000 : 0x8000, index, mouseIndex, c);
                    }
                    isSet = true;
                }
                if ((!focusTarget || (focusTarget->characterFlags & 0x2000) != 0) && primaryTarget && (char*)primaryTarget != (char*)focusTarget &&
                    (primaryTarget->characterFlags & 0x2000) != 0) {
                    ++primaryTarget->refCount;
                    if (focusTarget)
                        GRefCountNTSImpl_Release(focusTarget);
                    unsigned char c = primaryTarget->rollOverCount;
                    focusTarget = (Struct_140dd75b0_v7*)primaryTarget;
                    primaryTarget->rollOverCount = c + 1;
                    fire((char*)primaryTarget, index ? 0x400000 : 0x8000, index, mouseIndex, c);
                    isSet = true;
                    done = true;
                }
                (void)done;
            }
            ++index;
            if (index >= numButtons) {
                result = object->buttonsState;
                ret = result;
                focusHandled = wasHandled;
                break;
            }
        }
    }
    if (!result && (char*)primaryTarget != (char*)focusTarget) {
        if (!focusHandled && focusTarget) {
            unsigned char unkF1 = focusTarget->rollOverCount;
            unsigned char lastDepth;
            if (unkF1) {
                lastDepth = unkF1 - 1;
                focusTarget->rollOverCount = lastDepth;
            } else {
                lastDepth = 0xff;
            }
            fire((char*)focusTarget, 0x4000, 0, mouseIndex, lastDepth);
        }
        if (primaryTarget)
            ++primaryTarget->refCount;
        if (focusTarget)
            ret = GRefCountNTSImpl_Release(focusTarget);
        focusTarget = (Struct_140dd75b0_v7*)primaryTarget;
        if (primaryTarget) {
            unsigned char c = primaryTarget->rollOverCount;
            primaryTarget->rollOverCount = c + 1;
            fire((char*)primaryTarget, 0x2000, 0, mouseIndex, c);
        }
        isSet = true;
    }
    object->stateBits &= (unsigned char)~4u;
    object->stateBits |= (unsigned char)(4 * isSet);
    if (focusTarget) {
        weakProxy = (Struct_140d8e120*)GRefCountWeakSupportImpl_CreateWeakProxy((char*)focusTarget);
        Struct_140d8e120* unk10 = (Struct_140d8e120*)object->weakProxy;
        if (unk10)
            dropWeak(unk10);
    } else {
        Struct_140d8e120* unk10 = (Struct_140d8e120*)object->weakProxy;
        if (unk10)
            dropWeak(unk10);
    }
    object->weakProxy = weakProxy;
    if (primaryTarget)
        GRefCountNTSImpl_Release(primaryTarget);
    if (focusTarget)
        return GRefCountNTSImpl_Release(focusTarget);
    return ret;
}
