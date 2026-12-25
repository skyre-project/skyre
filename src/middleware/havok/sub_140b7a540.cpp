// name: hkpPhysicsSystem::clone  // src: HAVOK_SDK (hkpPhysicsSystem vtable slot 0x3 of vtbl_1419f4a70: virtual hkpPhysicsSystem* clone() const)
// Allocates a 0x68-byte hkpPhysicsSystem from the thread's heap router, copies name (+0x50), userData (+0x58) and
// active (+0x60), sizes the four arrays (rigid bodies +0x10, constraints +0x20, actions +0x30, phantoms +0x40),
// clones every body (vf +0x38) and phantom (vf +0x60), clones each constraint against the cloned bodies (entity B
// dropped when sub_140b63a50 says so) and each action with its entities / phantoms remapped (vf +0x20 / +0x28 /
// +0x38). An entity missing from the source arrays maps to index -1 (retail reads the slot before the array).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include "types/Struct_140b5b4a0.h"
#include "types/hkpPhysicsSystem.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b7a540_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7a540_dst {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7a540_dst) == 0x58, "Struct_140b7a540_dst layout");
}

namespace {
// Struct_140b7a540_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7a540_c {
    unsigned char _pad_0[0x28];
    char* unk28;                        // 28
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_140b7a540_c) == 0x38, "Struct_140b7a540_c layout");
}

namespace {
// Struct_140b7a540_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7a540_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b7a540_mem) == 0xA, "Struct_140b7a540_mem layout");
}
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void* hkStringPtr_assign_a7820(void* dst, const void* src);  // 140aa7820
extern "C" void* hkpPhysicsSystem_ctor(void* p);  // 140b7a3a0
extern "C" char* sub_140b63a50(char* constraint, char* out);
extern "C" hkpConstraintInstance* hkpConstraintInstance_clone(char* a1, void* a2, void* a3, int a4);  // 140b63840

namespace {
struct PtrArray {
    char** data;
    int size;
    int capAndFlags;
};

__forceinline void ReserveExact(char* arrField, int n) {
    PtrArray* a = (PtrArray*)arrField;
    int cap = a->capAndFlags & 0x3fffffff;
    if (cap < n) {
        int want = n;
        if (n < cap * 2)
            want = cap * 2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, a, want, 8);
    }
    a->size = n;
}

__forceinline long long IndexOf(const PtrArray* a, char* p) {
    long long n = a->size;
    for (long long i = 0; i < n; ++i)
        if (a->data[i] == p)
            return i;
    return -1;
}

__forceinline void FreeTemp(PtrArray* a) {
    a->size = 0;
    if (a->capAndFlags >= 0) {
        void** alloc = (void**)hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)alloc)->bufFree(a->data, (a->capAndFlags & 0x3fffffff) << 3);
    }
    a->data = 0;
    a->capAndFlags = 0x80000000;
}
}

extern "C" Struct_140b5b4a0* sub_140b7a540(hkpPhysicsSystem* self) {
    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** heap = (void**)router->heap;
    Struct_140b7a540_mem* mem = (Struct_140b7a540_mem*)((hkMemoryAllocator*)heap)->blockAlloc(0x68);
    mem->unk08 = 0x68;
    Struct_140b5b4a0* dst = (Struct_140b5b4a0*)hkpPhysicsSystem_ctor(mem);
    hkStringPtr_assign_a7820(((Struct_140b7a540_dst*)dst)->unk50, &self->name);
    dst->unk58 = self->userData;
    dst->unk60 = (unsigned char)self->active;
    ReserveExact((char*)&dst->unk10, self->rigidBodies.size);
    ReserveExact((char*)&dst->unk40, self->phantoms.size);
    ReserveExact((char*)&dst->unk20, self->constraints.size);
    ReserveExact((char*)&dst->unk30, self->actions.size);

    const PtrArray* srcBodies = (const PtrArray*)&self->rigidBodies;
    const PtrArray* srcPhantoms = (const PtrArray*)&self->phantoms;
    for (int i = 0; i < self->rigidBodies.size; ++i) {
        char** out = (char**)dst->unk10;
        char* b = ((char**)self->rigidBodies.data)[i];
        out[i] = (*(char* (**)(char*))(*(char**)b + 0x38))(b);
    }
    for (int i = 0; i < self->phantoms.size; ++i) {
        char** out = (char**)dst->unk40;
        char* p = ((char**)self->phantoms.data)[i];
        out[i] = (*(char* (**)(char*))(*(char**)p + 0x60))(p);
    }
    for (int i = 0; i < self->constraints.size; ++i) {
        Struct_140b7a540_c* c = (Struct_140b7a540_c*)((char**)self->constraints.data)[i];
        long long ia = IndexOf(srcBodies, c->unk28);
        char* newA = ((char**)dst->unk10)[ia];
        char tmp;
        void* newB;
        if (*sub_140b63a50((char*)c, &tmp)) {
            newB = 0;
        } else {
            long long ib = IndexOf(srcBodies, c->unk30);
            newB = ((char**)dst->unk10)[ib];
        }
        char** out = (char**)dst->unk20;
        out[i] = (char*)hkpConstraintInstance_clone((char*)c, newA, newB, 0);
    }
    for (int i = 0; i < self->actions.size; ++i) {
        char* act = ((char**)self->actions.data)[i];
        if (!act) {
            ((char**)dst->unk30)[i] = 0;
            continue;
        }
        PtrArray ents = {0, 0, (int)0x80000000};
        (*(void (**)(char*, PtrArray*))(*(char**)act + 0x20))(act, &ents);
        long long ne = ents.size;
        PtrArray newEnts = {0, 0, (int)0x80000000};
        if ((int)ne > 0)
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &newEnts, ne, 8);
        newEnts.size = ne;
        for (long long k = 0; k < ne; ++k)
            newEnts.data[k] = ((char**)dst->unk10)[IndexOf(srcBodies, ents.data[k])];
        PtrArray phs = {0, 0, (int)0x80000000};
        (*(void (**)(char*, PtrArray*))(*(char**)act + 0x28))(act, &phs);
        long long np = phs.size;
        PtrArray newPhs = {0, 0, (int)0x80000000};
        if ((int)np > 0)
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &newPhs, np, 8);
        newPhs.size = np;
        for (long long k = 0; k < np; ++k)
            newPhs.data[k] = ((char**)dst->unk40)[IndexOf(srcPhantoms, phs.data[k])];
        char** out = (char**)dst->unk30;
        out[i] = (*(char* (**)(char*, PtrArray*, PtrArray*))(*(char**)act + 0x38))(act, &newEnts, &newPhs);
        FreeTemp(&newPhs);
        FreeTemp(&phs);
        FreeTemp(&newEnts);
        FreeTemp(&ents);
    }
    return dst;
}
