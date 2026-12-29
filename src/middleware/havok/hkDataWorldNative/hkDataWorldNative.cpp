// hkDataWorldNative: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataWorldNative.h
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkDataWorldNative.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c64120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c64120_a1 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c64120_a1) == 0x40, "Struct_140c64120_a1 layout");
}

namespace {
// Struct_140c64120_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c64120_v5 {
    void* unk00;                        // 00
    long long unk08;                    // 08
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_140c64120_v5) == 0x28, "Struct_140c64120_v5 layout");
}

namespace {
// Struct_140c641a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c641a0_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c641a0_a1) == 0x18, "Struct_140c641a0_a1 layout");
}

namespace {
// Struct_140c643e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c643e0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c643e0_a1) == 0x28, "Struct_140c643e0_a1 layout");
}

namespace {
// Struct_140c644a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c644a0_v7 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c644a0_v7) == 0xA, "Struct_140c644a0_v7 layout");
}

namespace {
// Struct_140c642b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c642b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c642b0_self) == 0x18, "Struct_140c642b0_self layout");
}

namespace {
// Struct_140c643e0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c643e0_v7 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140c643e0_v7) == 0x20, "Struct_140c643e0_v7 layout");
}
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a18c18[];
extern "C" char* sub_140ab05b0(char* a, char* b);
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" void sub_140c01350_decl_unused_guard();
extern "C" long long hkNativeDataObjectImplCreate(char* a, char* b);  // 140c65980
extern "C" void hkTypeInfo_finishLoadedObject(char* a, char* b, unsigned int c);  // 140c01350
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void* DAT_143260f70;
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" char* hkClass_GetFlagsAddress(char* a);  // 140ab23a0
struct Tab140ab5b10;
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char DAT_141a18a80[];
extern "C" void* hkDataObjectNative_ctor(void** self, void** a2, char* world);  // 140c64670

// sub_140c64120  name: hkDataWorldNative::getContents  // src: HAVOK_SDK (vtable slot 0x7 of hkDataWorldNative, declared by hkDataWorld)
// sub_140c64120: TLS-allocate 0x28-byte hkDataObjectNative, init from a1, pass to sub_140c5a8f0; returns buf.
char* hkDataWorldNative::getContents(char* buf /* src: GUESS (low) */) {
    SKD_FN(140c64120);
    Struct_140c64120_a1* a1 = (Struct_140c64120_a1*)this;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* f = (hkMemoryAllocator*)(char*)tls->heap;
    Struct_140c64120_v5* v5 = (Struct_140c64120_v5*)(char*)f->blockAlloc(0x28);
    v5->unk08 = 0xFFFF;
    v5->unk00 = hkDataObjectNative_vftable;
    sub_140ab05b0((char*)&v5->unk10, (char*)&a1->unk38);
    v5->unk20 = (char*)a1;
    hkRefPtr_ctor(buf, (char*)v5);
    return buf;
}

// sub_140c641a0  name: hkDataWorldNative::newObject  // src: HAVOK_SDK (vtable slot 0x4 of hkDataWorldNative, declared by hkDataWorld: hkDataObjectImpl* newObject(hkDataClass* klass))
// sub_140c641a0: resolves an object via vtable dispatch, fetches TLS-held state, and conditionally invokes helpers before tail-returning sub_140c65980.
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkDataWorldNative::newObject(char* a2) {
    SKD_FN(140c641a0);
    Struct_140c641a0_a1* self = (Struct_140c641a0_a1*)this;
    char* unk10 = self->unk10;
    char* vtableRegistry = *(char**)unk10;
    char* className = reinterpret_cast<char* (*)(char*)>(hkDataClass_getName)(a2);
    char* v7 = (*(char* (**)(char*, char*))(vtableRegistry + 0x20))(unk10, className);
    unsigned int idx = hkClass_getObjectSize(v7);
    void** Value = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* v15[3];
    v15[0] = ((hkMemoryAllocator*)(Value[0xB]))->blockAlloc(idx);
    v15[1] = v7;
    if (v15[0]) {
        unsigned int v9 = hkClass_getObjectSize(v7);
        hkString_memSet((char*)v15[0], nullptr, (char*)(size_t)v9);
        void* g = hkSingleton_hkBuiltinTypeRegistry_s_instance;
        char* typeRegistry = (char*)(*(void* (**)(void*))(*(char**)g + 0x18))(g);
        char* registryVtable = *(char**)typeRegistry;
        char* typeName = reinterpret_cast<char* (*)(char*)>(hkDataClass_getName)(a2);
        void* v13 = (*(void* (**)(void*, void*))(registryVtable + 0x38))(typeRegistry, typeName);
        if (v13)
            hkTypeInfo_finishLoadedObject((char*)v13, (char*)v15[0], 0u);
    }
    return hkNativeDataObjectImplCreate((char*)v15, (char*)self);
}

// sub_140c642b0  name: hkDataWorldNative::findAllClasses  // src: HAVOK_SDK (vtable slot 0x8 of hkDataWorldNative, declared by hkDataWorld: void findAllClasses(void* classesOut))
// Reconstructed sub_140c642b0: visits objects from a1[2] via vfunc, transforms each non-flagged entry through a1's vfunc +0x48 and appends results to a2 (growing via sub_140aa3780), then frees the temp buffer through a global's vfunc +0x20.
void hkDataWorldNative::findAllClasses(void* a2__p) {
    SKD_FN(140c642b0);
    Struct_140c642b0_self* self = (Struct_140c642b0_self*)this;
    ArrData* a2 = (ArrData*)a2__p;
    void* v4 = self->unk10;
    if (v4) {
        ArrData local;
        local.data = 0;
        local.size = 0;
        local.cap = 0x80000000;
        (*(void (**)(void*, ArrData*))(*(char**)v4 + 0x28))(v4, &local);
        int v5 = 0;
        if (local.size > 0) {
            long long off = 0;
            do {
                if ((*(unsigned char*)hkClass_GetFlagsAddress(*(char**)((char*)local.data + off)) & 1) == 0) {
                    char* vt = (char*)self->unk00;
                    void* v8 = (void*)hkClass_getName(*(char**)((char*)local.data + off));
                    void* v9 = (*(void* (**)(void*, void*))(vt + 0x48))(self, v8);
                    if (a2->size == (int)(a2->cap & 0x3fffffff))
                        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, a2, 8);
                    a2->data[a2->size] = v9;
                    a2->size++;
                }
                ++v5;
                off += 8;
            } while (v5 < local.size);
        }
        local.size = 0;
        if ((int)local.cap >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(local.data, (local.cap & 0x3fffffff) << 3);
        }
    }
}

// sub_140c643e0  name: hkDataWorldNative::findClass  // src: HAVOK_SDK (vtable slot 0x9 of hkDataWorldNative, declared by hkDataWorld: hkDataClassImpl* findClass(const char* name))
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkDataWorldNative::findClass(void* name /* name src: FO4_PDB */) {
    SKD_FN(140c643e0);
    Struct_140c643e0_a1* a1 = (Struct_140c643e0_a1*)this;
    void* v5;
    if (name) {
        void* r = hkCachedHashMap_getWithDefault(&a1->unk20, name, 0);
        if (r)
            return r;
        void* obj = a1->unk10;
        v5 = (*(void* (**)(void*, void*))(*(char**)obj + 0x20))(obj, name);
    } else {
        v5 = 0;
    }
    void** value = (void**)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    void* alloc = value[0xB];
    Struct_140c643e0_v7* val = (Struct_140c643e0_v7*)(*(void* (**)(void*, int))(*(char**)alloc + 8))(alloc, 0x20);
    val->unk08 = (void*)0xFFFF;
    val->unk00 = hkDataClassNative_vftable;
    val->unk10 = v5;
    val->unk18 = a1;
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&a1->unk20, (const char*)name, val);
    return val;
}

// sub_140c644a0  name: hkDataWorldNative::findObject  // src: HAVOK_SDK (vtable slot 0xa of hkDataWorldNative, declared by hkDataWorld)
// sub_140c644a0: TLS-context allocate 0x28 object, init via sub_140c64670, store result into a2 via sub_140c5a8f0, return a2.
// locals: src: GUESS (confidence: medium) (named from their use)
char* hkDataWorldNative::findObject(char* a2, char* handle) {
    SKD_FN(140c644a0);
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c644a0_v7* memory = (Struct_140c644a0_v7*)((hkMemoryAllocator*)(char*)Value->heap)->blockAlloc(0x28);
    memory->unk08 = 0x28;
    void* dataObjectNative = hkDataObjectNative_ctor((void**)memory, (void**)handle, (char*)this);
    hkRefPtr_ctor(a2, (char*)dataObjectNative);
    return a2;
}
