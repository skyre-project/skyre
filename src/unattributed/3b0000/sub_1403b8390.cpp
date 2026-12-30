// name: InitSingletonInstance  // src: GUESS (confidence: low) (stores self in a global, zeroes fields, sets a name pointer, inits two sub-objects, called from TES:)
#include "global_names.h"  // global names

namespace {
// Struct_1403b8390_subObjA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b8390_subObjA {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403b8390_subObjA) == 0x18, "Struct_1403b8390_subObjA layout");
}

namespace {
// Struct_1403b8390_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b8390_self_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b8390_self_2) == 0x18, "Struct_1403b8390_self_2 layout");
}

namespace {
// Struct_1403b8390_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b8390_self {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;                 // 1C
    char* unk20;                        // 20
    unsigned char _pad_28[0x8];
    long long unk30;                    // 30
    unsigned char loadedIdleArrayBuffer[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESIdleManager)
};
static_assert(sizeof(Struct_1403b8390_self) == 0x40, "Struct_1403b8390_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* DAT_1421a05f0;
extern "C" char DAT_14209c678[];

// Constructor-style init of object at self: sets globals, fields, vtable, and calls two sub-object inits.
extern "C" char* sub_1403b8390(Struct_1403b8390_self* self /* src: GUESS (medium) */) {
    try {
        // Publish self as the global instance pointer.
        TESIdleManager_pInstance = self;
        *(long long*)((Struct_1403b8390_self_2*)self)->unk14 = 0;
        self->unk1C = 0;
        self->unk20 = g_InitSingletonInstance_data;
        self->unk30 = 0;
        Struct_1403b8390_subObjA* subObjA = (Struct_1403b8390_subObjA*)&self->loadedIdleArrayBuffer;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(subObjA);
        BSTArrayBase_ctor(&subObjA->arrayBase);
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
