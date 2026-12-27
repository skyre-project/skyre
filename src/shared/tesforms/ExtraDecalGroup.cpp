// ExtraDecalGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDecalGroup.h
#include "types/ExtraDecalGroup.h"
#include "types/BSExtraData.h"
#include <stdint.h>
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void BSTArrayBase_dtor_e0ca0() throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor() throw(...);  // 140ce0f30
extern "C" char vtbl_1417ea758[];
extern "C" char vtbl_1417e5f20[];
namespace {
struct BaseExtra {
    void* vtbl;
    void* next;
    __forceinline ~BaseExtra() {
        vtbl = vtbl_1417e5f20;
    }
};

struct ArrAlloc {
    void* data;
    void* unk;
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Arr {
    ArrAlloc alloc;
    uint32_t size;
    uint32_t pad;
    __forceinline void Clear() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            size = 0;
        }
    }
    __forceinline ~Arr() {
        Clear();
        BSTArrayBase_dtor_e0ca0();
    }
};

struct DecalGroup {
    uint64_t unk0;
    Arr arr1;
    Arr arr2;
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
    __forceinline ~DecalGroup() {
        arr1.Clear();
    }
};

struct ExtraDecalGroup_14018c0c0 : BaseExtra {
    DecalGroup* group;
    __forceinline ~ExtraDecalGroup_14018c0c0() {
        vtbl = vtbl_1417ea758;
        if (group) {
            delete group;
        }
    }
};
}

// sub_14017c710  name: ExtraDecalGroup::~ExtraDecalGroup  // src: COMMONLIB (vtable slot 0x0: ~ExtraDecalGroup() override)
// sub_14017c710: calls sub_14018c0c0(a1); if (a2 & 1) sub_1415a743c(a1, 0x18); returns a1.
void* ExtraDecalGroup::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c710);
    ExtraDecalGroup* self /* src: GUESS (high) */ = this;
    self->Destruct();
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

namespace {
struct ExtraDataBase14018c0c0 {
    void* vtbl;
    void* next;
    ~ExtraDataBase14018c0c0() { vtbl = vtbl_1417e5f20; }
};
struct DecalBuffer14018c0c0 {
    void* data;
    unsigned int capacity;
    unsigned int unk0C;
    ~DecalBuffer14018c0c0() { ((void (*)(void*))BSTArrayHeapAllocator_dtor)(this); }
};
struct DecalCount14018c0c0 {
    unsigned int size;
    ~DecalCount14018c0c0() { ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this); }
};
struct DecalArray14018c0c0 : DecalBuffer14018c0c0, DecalCount14018c0c0 {
    void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
    ~DecalArray14018c0c0() { Clear(); }
};
struct DecalGroup14018c0c0 {
    unsigned long long unk00;
    DecalArray14018c0c0 first;   // 08
    DecalArray14018c0c0 second;  // 20
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
    ~DecalGroup14018c0c0() { first.Clear(); }
};
struct ExtraDecalGroup14018c0c0 : ExtraDataBase14018c0c0 {
    DecalGroup14018c0c0* group;
    ~ExtraDecalGroup14018c0c0() {
        vtbl = vtbl_1417ea758;
        delete group;
    }
};
}

// sub_14018c0c0  name: ExtraDecalGroup::~ExtraDecalGroup  // src: GUESS (confidence: high) (body explicitly calls ~ExtraDecalGroup on self; vtable reset and group delete match destructor)
// sub_14018c0c0: ExtraDecalGroup destructor
// body: MUDCRAB (skyrim_shared/extradata/ExtraDecalGroup_18c0c0.cpp)
void ExtraDecalGroup::Destruct() noexcept {
    SKD_FN(14018c0c0);
    ((ExtraDecalGroup14018c0c0*)this)->~ExtraDecalGroup14018c0c0();
}
