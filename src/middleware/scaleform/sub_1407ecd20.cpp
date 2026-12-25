// name: GrenadeProjectile::~GrenadeProjectile  // src: COMMONLIB (vtable slot 0x0: ~GrenadeProjectile() override)
// sub_1407ecd20: GrenadeProjectile scalar deleting destructor
#include <stdint.h>

namespace {
// Struct_dtor_body_this: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_dtor_body_this {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x1A0];
    unsigned char* unk1E0;  // 1E0
};
}

extern "C" char vtbl_14193fb90[];
extern "C" char vtbl_1419401a8[];
extern "C" char vtbl_1419401c0[];
extern "C" char vtbl_1419401d8[];

extern "C" void BGSDecalGroup_RemoveAllDecals(unsigned char* p);  // 1402015f0
extern "C" void Projectile_dtor_f8e30(char* self);  // 1407f8e30
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct Arr {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct Sub1E0 {
    void* unk0;
    Arr arr1;
    Arr arr2;
    static void operator delete(void* p) noexcept {
        ((void (*)(void*, uint64_t))operator_delete_sized)(p, 0x38);
    }
    __forceinline ~Sub1E0() {
        if (arr1.data) {
            BSTArrayHeapAllocator_Deallocate(&arr1.data);
            arr1.size = 0;
        }
    }
};

struct BaseProj {
    __forceinline ~BaseProj() {
        Projectile_dtor_f8e30((char*)this);
    }
};

struct GrenadeProj : BaseProj {
    __forceinline void dtor_body() {
        *(void**)((char*)this + 0x00) = vtbl_14193fb90;
        ((Struct_dtor_body_this*)this)->unk20 = vtbl_1419401a8;
        ((Struct_dtor_body_this*)this)->unk30 = vtbl_1419401c0;
        ((Struct_dtor_body_this*)this)->unk38 = vtbl_1419401d8;
        unsigned char* p = ((Struct_dtor_body_this*)this)->unk1E0;
        if (p) {
            BGSDecalGroup_RemoveAllDecals(p);
            Sub1E0* s = *(Sub1E0**)&((Struct_dtor_body_this*)this)->unk1E0;
            delete s;
        }
    }
    __forceinline ~GrenadeProj() {
        dtor_body();
    }
};
}

extern "C" void* sub_1407ecd20(GrenadeProj* self, unsigned int flags) {
    self->GrenadeProj::~GrenadeProj();
    if (flags & 1) {
        ((void (*)(void*, uint64_t))operator_delete_sized)(self, 0x1f0);
    }
    return self;
}
