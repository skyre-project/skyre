// hkpShapeCollectionAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpShapeCollectionAgent.h
#include "types/hkpShapeCollectionAgent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8e460_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8e460_a3 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140c8e460_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8e460_tbl {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x400];        // 2B0  src: SHAPE (embedded object: address only)
    unsigned char unk6B0[0x8];          // 6B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8e460_tbl) == 0x6B8, "Struct_140c8e460_tbl layout");
}

namespace {
// Struct_140c8e460_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8e460_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8e460_this) == 0x30, "Struct_140c8e460_this layout");
}

namespace {
// Struct_140c8e460_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8e460_a4 {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_140c8e460_a4) == 0x2C, "Struct_140c8e460_a4 layout");
}

namespace {
// Struct_140c8e460_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8e460_shape {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c8e460_shape) == 0x1C, "Struct_140c8e460_shape layout");
}

namespace {
// Struct_140c8e460_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8e460_arr {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c8e460_arr) == 0x10, "Struct_140c8e460_arr layout");
}

namespace {
// Struct_140c8e460_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8e460_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140c8e460_entry) == 0x10, "Struct_140c8e460_entry layout");
}
extern "C" char DAT_141a1aee0[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
namespace {
struct ChildKey {
    void* shape;
    unsigned key;
    void* parentVal;
    void** body;
};
}

// sub_140c8e460  name: hkpShapeCollectionAgent::hkpShapeCollectionAgent  // src: EXE (RTTI hkpShapeCollectionAgent; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c8e460: hkpShapeCollectionAgent constructor. Sets up the agent (vtable, inline-storage hkArray of 16-byte
// entries at +0x18), then iterates the collection shape's child keys, asking the dispatcher whether each child pair
// is interesting and, if so, appending {key, child-agent created via the per-shape-type create function}.
char* hkpShapeCollectionAgent::ctor(void** bodyInfo /* src: GUESS (medium) */, char* stateCtx /* src: GUESS (medium) */, char** dispCtx /* src: GUESS (medium) */, char* a5) {
    SKD_FN(140c8e460);
    Struct_140c8e460_arr* arr = (Struct_140c8e460_arr*)&this->agents;
    *(char**)&this->contactMgr = a5;
    *(unsigned int*)&this->memSizeAndFlags = 0x1FFFF;
    *(void**)this = hkpShapeCollectionAgent_vftable;
    this->agents.size = 0;
    *(char**)&this->agents = (char*)((Struct_140c8e460_this*)this)->unk28;
    this->agents.capacityAndFlags = 0x80000004;

    ChildKey k;
    k.body = bodyInfo;
    k.parentVal = bodyInfo[2];
    void** coll = (void**)(*(char* (**)(void*))(*(char**)bodyInfo[0] + 0x20))(bodyInfo[0]);
    int want = (*(int (**)(void*))((char*)*coll + 0x8))(coll);
    int cap = arr->unk0C & 0x3FFFFFFF;
    if (cap < want) {
        int dbl = 2 * cap;
        if (want < dbl)
            want = dbl;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, want, 0x10);
    }
    unsigned key = (*(unsigned (**)(void*))((char*)*coll + 0x10))(coll);
    if (key == 0xFFFFFFFFu)
        return (char*)this;
    char* saved = a5;
    do {
        unsigned char buf[512];
        k.shape = (*(void* (**)(void*, unsigned, void*))((char*)*coll + 0x28))(coll, key, buf);
        k.key = key;
        char* disp = dispCtx[3] + 0x18;
        unsigned char* r = (*(unsigned char* (**)(void*, char**, char**, char*, void**, void*, unsigned))(*(char**)disp + 8))(disp, &a5, dispCtx, stateCtx, bodyInfo, coll, key);
        if (*r) {
            int n = arr->unk08;
            arr->unk08 = n + 1;
            Struct_140c8e460_entry* entry = &((Struct_140c8e460_entry*)(*(char**)arr))[(long long)n];
            Struct_140c8e460_tbl* tbl = (Struct_140c8e460_tbl*)*dispCtx;
            char* e = (char*)&tbl->unk6B0;
            if (!((Struct_140c8e460_a4*)dispCtx)->unk28)
                e = (char*)&tbl->unk2B0;
            unsigned char ty = *(unsigned char*)(((Struct_140c8e460_a3*)(*(char**)stateCtx))->unk18 + e + 0x20 * (long long)((Struct_140c8e460_shape*)k.shape)->unk18);
            entry->unk08 = (*(void* (**)(ChildKey*, char*, char**, char*))((char*)tbl + 0x28 * (unsigned)ty + 0xAB0))(&k, stateCtx, dispCtx, saved);
            entry->unk00 = key;
        }
        key = (*(unsigned (**)(void*, unsigned))((char*)*coll + 0x18))(coll, key);
    } while (key != 0xFFFFFFFFu);
    return (char*)this;
}
