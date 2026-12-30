// name: GASKeyCtorFunction::NotifyListeners  // src: SCALEFORM_SDK (called from a matched function 0.734, 2 matched callees agree; declared void GASKeyCtorFunction::NotifyListeners(GASStringContext *,int,unsigned char,unsigned long,int,unsigned char))
// sub_140dbf3e0: update slot state, invoke sub_140db8f50 on context, and release handle
#include "types/GASKeyCtorFunction.h"
#include <stdint.h>

namespace {
// Struct_140dbf3e0_a1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbf3e0_a1_b {
    unsigned char _pad_0[0x78];
    int unk78;  // 78
};
}

namespace {
// Struct_140dbf3e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf3e0_slot {
    unsigned char _pad_0[0x7C];
    char slotFlag;  // 7C  src: GUESS (low)
    unsigned char _pad_7D[0x3];
    int slotCount;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbf3e0_slot) == 0x84, "Struct_140dbf3e0_slot layout");
}

namespace {
// Struct_140dbf3e0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf3e0_sub {
    unsigned char _pad_0[0x558];
    char unk558;  // 558
};
static_assert(sizeof(Struct_140dbf3e0_sub) == 0x559, "Struct_140dbf3e0_sub layout");
}

namespace {
// Struct_140dbf3e0_rsi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbf3e0_rsi {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140dbf3e0_rsi) == 0xF8, "Struct_140dbf3e0_rsi layout");
}

namespace {
// Struct_140dbf3e0_top: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbf3e0_top {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned int pushMark;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dbf3e0_top) == 0x10, "Struct_140dbf3e0_top layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int32_t refCount;
};
}

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long* GASValueProperty_delete_27890(void* self, unsigned long long* out, char** baseRef);  // 140d27890
extern "C" void* GFxMovieRoot_GetLevelMovie(void* self, int key);  // 140d48630
extern "C" char GASAsBroadcaster_BroadcastMessage(void* environment, void* pthis, void* eventName, int argCount, int firstArgBottomIndex);  // 140db8f50

namespace {
struct StackParam {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint16_t d;
};
}

extern "C" void sub_140dbf3e0(
    GASKeyCtorFunction* keyObject /* src: GUESS (low) */,
    char** propertyName /* src: GUESS (low) */,
    int slotIndex /* src: GUESS (low) */,
    char slotFlag /* src: GUESS (low) */,
    int slotCount /* src: GUESS (low) */,
    unsigned char stackFlag /* src: GUESS (low) */,
    unsigned char pushMark /* src: GUESS (low) */) {
    int pushed = 0;
    StackParam sp;
    sp.b = 0;
    sp.c = 0xFF000000u;

    size_t off = (size_t)pushMark * 12;
    ((Struct_140dbf3e0_a1_b*)((char*)keyObject + off))->unk78 = slotIndex;
    Struct_140dbf3e0_slot* slot = (Struct_140dbf3e0_slot*)((char*)keyObject + off);
    slot->slotFlag = slotFlag;
    slot->slotCount = slotCount;

    sp.a = stackFlag;
    sp.d = 0;

    unsigned long long objPtr = 0;
    GASValueProperty_delete_27890(&sp, &objPtr, propertyName);

    void* mgr = keyObject->pMovieRoot;
    if (mgr) {
        void* ctx = GFxMovieRoot_GetLevelMovie(mgr, 0);
        if (ctx) {
            Struct_140dbf3e0_rsi* rsi = (Struct_140dbf3e0_rsi*)(*(char* (**)(void*))(*(char**)ctx + 0xE0))(ctx);
            if (rsi) {
                Struct_140dbf3e0_sub* sub = (Struct_140dbf3e0_sub*)rsi->unkF0;
                if (sub->unk558 == 1) {
                    *(uint64_t*)&rsi->unk10 += 0x20;
                    if ((uint64_t)rsi->unk10 >= rsi->unk20) {
                        GASPagedStack_GASValue_32_PushPage((long long*)&rsi->unk10);
                    }
                    Struct_140dbf3e0_top* top = (Struct_140dbf3e0_top*)rsi->unk10;
                    pushed = 1;
                    top->pushMark = pushMark;
                    top->unk00 = 4;
                }

                int idx = ((rsi->unk38) << 5) - 0x20 +
                          (int)(((int64_t)rsi->unk10 - (int64_t)rsi->unk18) >> 5);
                GASAsBroadcaster_BroadcastMessage(rsi, &keyObject->unk20, &objPtr, pushed, idx);

                while (pushed) {
                    GASValue_dtor((char*)rsi->unk10);
                    *(uint64_t*)&rsi->unk10 -= 0x20;
                    if ((uint64_t)rsi->unk10 < rsi->unk18) {
                        GASPagedStack_GASValue_32_PopPage((long long*)&rsi->unk10);
                    }
                    --pushed;
                }
            }
        }
    }

    Obj* o = (Obj*)objPtr;
    if (--o->refCount == 0) {
        GASStringNode_ReleaseNode(o);
    }
}
