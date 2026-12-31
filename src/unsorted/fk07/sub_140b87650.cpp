// name: hkpConstraintData::Clone  // src: GUESS (confidence: medium) (switches on virtual type vtable+0x58, allocates and deep-copies per-type constraint objects, clones )
// sub_140b87650: clones Havok constraint chain data by type (2, 6, or 7)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b87650_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b87650_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87650_unk00) == 0x60, "Struct_140b87650_unk00 layout");
}

namespace {
// Struct_140b87650_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b87650_obj {
    unsigned char _pad_0[0x10];
    unsigned long long userData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char atoms[0xA0];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* motor;                        // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x8];
    void* hingeMotor;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x28];
    void* motors;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87650_obj) == 0x108, "Struct_140b87650_obj layout");
}

namespace {
// Struct_140b87650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87650_self {
    Struct_140b87650_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long userData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87650_self) == 0x18, "Struct_140b87650_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" void* hkpPrismaticConstraintData_ctor_4f760(void* p);  // 140b4f760
extern "C" void* hkpLimitedHingeConstraintData_ctor(void* self);  // 140b64410
extern "C" void* hkpRagdollConstraintData_ctor_64e80(void* p);  // 140b64e80
extern "C" char* hkpLimitedHingeConstraintData_Atoms_assign(void* dst, const char* src);  // 140b87fa0
extern "C" void hkpPrismaticConstraintData_Atoms_assign(void* dst, const void* src);  // 140b88060
extern "C" void* hkpRagdollConstraintData_Atoms_assign(void* dst, const void* src);  // 140b88120

namespace {
__forceinline void* hkAlloc(unsigned int nbytes) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* alloc = tls[11];
    void* mem = ((hkMemoryAllocator*)alloc)->blockAlloc(nbytes);
    *(uint16_t*)((char*)mem + 0x08) = nbytes;
    return mem;
}
}  // namespace

extern "C" void* sub_140b87650(Struct_140b87650_self* self) {
    int type = (*(int (**)(void*))(self->vtbl)->unk58)(self);
    switch (type) {
    case 2: {
        Struct_140b87650_obj* obj = (Struct_140b87650_obj*)hkpLimitedHingeConstraintData_ctor(hkAlloc(0x110));
        hkpLimitedHingeConstraintData_Atoms_assign(obj->atoms, (const char*)self + 0x20);
        obj->userData = self->userData;
        void* child = obj->hingeMotor;
        if (child) {
            obj->hingeMotor = (*(void* (**)(void*))(*(char**)child + 0x18))(child);
        }
        return obj;
    }
    case 6: {
        Struct_140b87650_obj* obj = (Struct_140b87650_obj*)hkpPrismaticConstraintData_ctor_4f760(hkAlloc(0xf0));
        hkpPrismaticConstraintData_Atoms_assign(obj->atoms, (const char*)self + 0x20);
        obj->userData = self->userData;
        void* child = obj->motor;
        if (child) {
            obj->motor = (*(void* (**)(void*))(*(char**)child + 0x18))(child);
        }
        return obj;
    }
    case 7: {
        Struct_140b87650_obj* obj = (Struct_140b87650_obj*)hkpRagdollConstraintData_ctor_64e80(hkAlloc(0x180));
        hkpRagdollConstraintData_Atoms_assign(obj->atoms, (const char*)self + 0x20);
        obj->userData = self->userData;
        void** slot = &obj->motors;
        for (s64 count = 3; count != 0; --count, ++slot) {
            void* child = *slot;
            if (child) {
                *slot = (*(void* (**)(void*))(*(char**)child + 0x18))(child);
            }
        }
        return obj;
    }
    default:
        return nullptr;
    }
}
