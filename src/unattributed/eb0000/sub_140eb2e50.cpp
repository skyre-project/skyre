// name: Initialize  // src: GUESS (confidence: low) (scoped TLS tag set to 8, registers two callbacks, sets a global flag, returns owner; owning class un)
// sub_140eb2e50: TLS-tag scoped init; sets tag word to 8, runs registrations, restores tag, returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eb2e50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2e50_owner {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2e50_owner) == 0x18, "Struct_140eb2e50_owner layout");
}

// Opaque_140eb2e50_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb2e50_reserved2;

// Opaque_140eb2e50_reserved3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb2e50_reserved3;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* sub_140eaf3d0(char* a);
extern "C" char* sub_140eaf400(char* a);
extern "C" void* BSResource_OpenStream(const void* name, unsigned int mode, unsigned int arg);  // 140eb30b0
extern "C" bool FileFinder_AccessFile(const char* a1, int a2);  // 140eb3010

extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_1433016a0;
extern "C" char DAT_1433016a8;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

// Scoped TLS tag set to 8 around the registrations; returns the owner object.
extern "C" char* sub_140eb2e50(Struct_140eb2e50_owner* owner /* src: GUESS (low) */, Opaque_140eb2e50_reserved2* reserved2 /* src: GUESS (low) */, Opaque_140eb2e50_reserved3* reserved3 /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    BSTArrayHeapAllocator_ctor(owner);  // src: GUESS (low)
    BSTArrayBase_ctor(&owner->count);  // src: GUESS (low)
    TagScope tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 8);  // src: GUESS (medium)
    char* cur = FileFinder_pFinder;  // src: GUESS (medium)
    if (!cur)
        cur = (char*)owner;
    FileFinder_pFinder = cur;
    sub_140eaf3d0((char*)BSResource_OpenStream);  // registers BSResource::OpenStream
    sub_140eaf400((char*)FileFinder_AccessFile);  // registers NiFile::FileExists
    g_Initialize_flag = flag;
    return (char*)owner;  // src: GUESS (low)
}
