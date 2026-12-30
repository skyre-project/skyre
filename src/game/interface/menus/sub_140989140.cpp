// name: MenuSingleton::Init  // src: GUESS (confidence: low) (stores self into a global, zeroes fields, runs sub-object inits, returns this)
// Init routine: sets the global self pointer, zeroes object fields, runs sub-object inits, returns this.
#include "types/Struct_140989140.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140989140_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140989140_self_2 {
    unsigned char _pad_0[0xF8];
    unsigned char frustum[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140989140_self_2) == 0x100, "Struct_140989140_self_2 layout");
}

namespace {
// Struct_140989140_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140989140_self {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned char _pad_30[0x8];
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
    long long unk70;                    // 70
    unsigned char _pad_78[0x50];
    long long unkC8;                    // C8
    int unkD0;                          // D0
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140989140_self) == 0xD8, "Struct_140989140_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* NiFrustum_ctor_f89d0(void* a, void* b);  // 140ef89d0
extern "C" long long Menu_InitializeLightTable(void* a);  // 14098b520
extern "C" void* DAT_143230a00;

namespace {
struct Guard {
    char* p;
    __forceinline Guard(char* q) : p(q) {}
    __forceinline ~Guard() {}
};
}

extern "C" Struct_140989140* sub_140989140(Struct_140989140* self /* src: GUESS (high) */) {
    try {
        UI3DSceneManager_pInstance = self;  // publish the singleton instance before sub-init runs
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk28 = 0;
        {
            Guard g((char*)&self->unk78);  // src: GUESS (low)  sub-object block 1
            try {
                BSTArrayHeapAllocator_ctor(g.p);
            } catch (...) { throw; }
            try {
                BSTArrayBase_ctor(g.p + 0x10);
            } catch (...) { throw; }
        }
        {
            Guard g((char*)&self->unk98[0]);  // src: GUESS (low)  sub-object block 2
            try {
                BSTArrayHeapAllocator_ctor(g.p);
            } catch (...) { throw; }
            try {
                BSTArrayBase_ctor(g.p + 0x10);
            } catch (...) { throw; }
        }
        {
            Guard g((char*)&self->unkB0[0]);  // src: GUESS (low)  sub-object block 3
            try {
                BSTArrayHeapAllocator_ctor(g.p);
            } catch (...) { throw; }
            try {
                BSTArrayBase_ctor(g.p + 0x10);
            } catch (...) { throw; }
        }
        self->unkC8 = 0;
        self->unkD0 = 0;
        try {
            NiFrustum_ctor_f89d0(((Struct_140989140_self_2*)self)->frustum, 0);
        } catch (...) { throw; }
        self->unk38 = 0;
        self->unk40 = 0;
        self->unk48 = 0;
        self->unk50 = 0;
        self->unk58 = 0;
        self->unk60 = 0;
        self->unk68 = 0;
        self->unk70 = 0;
        try {
            Menu_InitializeLightTable(self /* src: GUESS (low) */);
        } catch (...) { throw; }  // Menu::InitializeLightTable
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
