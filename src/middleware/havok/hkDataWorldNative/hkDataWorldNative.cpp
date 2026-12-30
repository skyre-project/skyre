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
    unsigned char contents[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c64120_a1) == 0x40, "Struct_140c64120_a1 layout");
}

namespace {
// Struct_140c64120_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c64120_v5 {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long memSizeAndFlags;                    // 08  src: GUESS (medium)
    unsigned char contents[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* world;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c64120_v5) == 0x28, "Struct_140c64120_v5 layout");
}

namespace {
// Struct_140c641a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c641a0_a1 {
    unsigned char _pad_0[0x10];
    char* registry;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c641a0_a1) == 0x18, "Struct_140c641a0_a1 layout");
}

namespace {
// Struct_140c643e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c643e0_a1 {
    unsigned char _pad_0[0x10];
    void* classRegistry;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char loadedClasses[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c643e0_a1) == 0x28, "Struct_140c643e0_a1 layout");
}

namespace {
// Struct_140c644a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c644a0_v7 {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c644a0_v7) == 0xA, "Struct_140c644a0_v7 layout");
}

namespace {
// Struct_140c642b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c642b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* lister;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c642b0_self) == 0x18, "Struct_140c642b0_self layout");
}

namespace {
// Struct_140c643e0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c643e0_v7 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* memSizeAndFlags;                        // 08  src: GUESS (medium)
    void* nativeClass;                        // 10  src: GUESS (medium)
    void* world;                        // 18  src: GUESS (medium)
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
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c64120: TLS-allocate 0x28-byte hkDataObjectNative, init from self, pass to sub_140c5a8f0; returns buf.
char* hkDataWorldNative::getContents(char* buf /* src: GUESS (low) */) {
    SKD_FN(140c64120);
    Struct_140c64120_a1* self = (Struct_140c64120_a1*)this;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* f = (hkMemoryAllocator*)(char*)tls->heap;
    Struct_140c64120_v5* dataObj = (Struct_140c64120_v5*)(char*)f->blockAlloc(0x28);
    dataObj->memSizeAndFlags = 0xFFFF;
    dataObj->vtbl = hkDataObjectNative_vftable;
    sub_140ab05b0((char*)&dataObj->contents, (char*)&self->contents);
    dataObj->world = (char*)self;
    hkRefPtr_ctor(buf, (char*)dataObj);
    return buf;
}

// sub_140c641a0  name: hkDataWorldNative::newObject  // src: HAVOK_SDK (vtable slot 0x4 of hkDataWorldNative, declared by hkDataWorld: hkDataObjectImpl* newObject(hkDataClass* klass))
// sub_140c641a0: resolves an object via vtable dispatch, fetches TLS-held state, and conditionally invokes helpers before tail-returning sub_140c65980.
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkDataWorldNative::newObject(char* dataClass /* src: GUESS (medium) */) {
    SKD_FN(140c641a0);
    Struct_140c641a0_a1* self = (Struct_140c641a0_a1*)this;
    char* unk10 = self->registry;
    char* vtableRegistry = *(char**)unk10;
    char* className = reinterpret_cast<char* (*)(char*)>(hkDataClass_getName)(dataClass);
    char* nativeClass = (*(char* (**)(char*, char*))(vtableRegistry + 0x20))(unk10, className);
    unsigned int idx = hkClass_getObjectSize(nativeClass);
    void** Value = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* nativeData[3];
    nativeData[0] = ((hkMemoryAllocator*)(Value[0xB]))->blockAlloc(idx);
    nativeData[1] = nativeClass;
    if (nativeData[0]) {
        unsigned int objSize = hkClass_getObjectSize(nativeClass);
        hkString_memSet((char*)nativeData[0], nullptr, (char*)(size_t)objSize);
        void* g = hkSingleton_hkBuiltinTypeRegistry_s_instance;
        char* typeRegistry = (char*)(*(void* (**)(void*))(*(char**)g + 0x18))(g);
        char* registryVtable = *(char**)typeRegistry;
        char* typeName = reinterpret_cast<char* (*)(char*)>(hkDataClass_getName)(dataClass);
        void* typeInfo = (*(void* (**)(void*, void*))(registryVtable + 0x38))(typeRegistry, typeName);
        if (typeInfo)
            hkTypeInfo_finishLoadedObject((char*)typeInfo, (char*)nativeData[0], 0u);
    }
    return hkNativeDataObjectImplCreate((char*)nativeData, (char*)self);
}

// sub_140c642b0  name: hkDataWorldNative::findAllClasses  // src: HAVOK_SDK (vtable slot 0x8 of hkDataWorldNative, declared by hkDataWorld: void findAllClasses(void* classesOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140c642b0: visits objects from a1[2] via vfunc, transforms each non-flagged entry through a1's vfunc +0x48 and appends results to classesOut (growing via sub_140aa3780), then frees the temp buffer through a global's vfunc +0x20.
void hkDataWorldNative::findAllClasses(void* a2__p) {
    SKD_FN(140c642b0);
    Struct_140c642b0_self* self = (Struct_140c642b0_self*)this;
    ArrData* classesOut = (ArrData*)a2__p;
    void* lister = self->lister;
    if (lister) {
        ArrData local;
        local.data = 0;
        local.size = 0;
        local.cap = 0x80000000;
        (*(void (**)(void*, ArrData*))(*(char**)lister + 0x28))(lister, &local);
        int idx = 0;
        if (local.size > 0) {
            long long off = 0;
            do {
                if ((*(unsigned char*)hkClass_GetFlagsAddress(*(char**)((char*)local.data + off)) & 1) == 0) {
                    char* vt = (char*)self->unk00;
                    void* className = (void*)hkClass_getName(*(char**)((char*)local.data + off));
                    void* wrappedClass = (*(void* (**)(void*, void*))(vt + 0x48))(self, className);
                    if (classesOut->size == (int)(classesOut->cap & 0x3fffffff))
                        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, classesOut, 8);
                    classesOut->data[classesOut->size] = wrappedClass;
                    classesOut->size++;
                }
                ++idx;
                off += 8;
            } while (idx < local.size);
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
    Struct_140c643e0_a1* self = (Struct_140c643e0_a1*)this;
    void* loadedClass;
    if (name) {
        void* r = hkCachedHashMap_getWithDefault(&self->loadedClasses, name, 0);
        if (r)
            return r;
        void* obj = self->classRegistry;
        loadedClass = (*(void* (**)(void*, void*))(*(char**)obj + 0x20))(obj, name);
    } else {
        loadedClass = 0;
    }
    void** value = (void**)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    void* alloc = value[0xB];
    Struct_140c643e0_v7* val = (Struct_140c643e0_v7*)(*(void* (**)(void*, int))(*(char**)alloc + 8))(alloc, 0x20);
    val->memSizeAndFlags = (void*)0xFFFF;
    val->vtbl = hkDataClassNative_vftable;
    val->nativeClass = loadedClass;
    val->world = self;
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->loadedClasses, (const char*)name, val);
    return val;
}

// sub_140c644a0  name: hkDataWorldNative::findObject  // src: HAVOK_SDK (vtable slot 0xa of hkDataWorldNative, declared by hkDataWorld)
// sub_140c644a0: TLS-context allocate 0x28 object, init via sub_140c64670, store result into refOut via sub_140c5a8f0, return refOut.
// locals: src: GUESS (confidence: medium) (named from their use)
char* hkDataWorldNative::findObject(char* refOut /* src: GUESS (high) */, char* handle) {
    SKD_FN(140c644a0);
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c644a0_v7* memory = (Struct_140c644a0_v7*)((hkMemoryAllocator*)(char*)Value->heap)->blockAlloc(0x28);
    memory->memSize = 0x28;
    void* dataObjectNative = hkDataObjectNative_ctor((void**)memory, (void**)handle, (char*)this);
    hkRefPtr_ctor(refOut, (char*)dataObjectNative);
    return refOut;
}
