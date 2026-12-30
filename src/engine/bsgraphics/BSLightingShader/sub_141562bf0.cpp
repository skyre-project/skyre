// name: BSShaderPackageManager::FlushPendingShaders  // src: GUESS (confidence: medium) (global is the BSShaderPackageManager; under its lock handles queued pixel shader removals, then inserts loaded ones)
// Drains the list at owner+0x10 under spinlock owner+4, with a TLS tag scope (0x1C) saved and restored.
#include "types/Struct_141562af0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141562bf0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141562bf0_unk28 {
    unsigned char _pad_0[0x8];
    unsigned char shaderTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141562bf0_unk28) == 0x10, "Struct_141562bf0_unk28 layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_143331f40[];
extern "C" int ReturnZero_104c0(void*, void*);  // 1410104c0
extern "C" void EmptyFunction_104e0(void*, void*, int);  // 1410104e0
extern "C" void sub_141563070(void*, void*, void*);
extern "C" bool BSTScatterTable_InsertUnique_KeyAtValue(void*, void*, void*, void*);  // 141563360
extern "C" long long BSGraphics_Renderer_DestroyPixelShader(void*, void*);  // 141010250

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    __forceinline TagScope(unsigned int* s, unsigned int v) : p(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" unsigned int sub_141562bf0(Struct_141562af0* owner /* src: GUESS (low) */) {
    unsigned int* tlsTag = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsTag, 0x1C);  // src: GUESS (low)
    volatile long* lock = (volatile long*)&owner->lock;  // src: GUESS (medium)
    // spin-acquire the owner lock
    while (_InterlockedCompareExchange(lock, 1, 0))
        Sleep(0);
    _mm_mfence();
    // FlushPendingEntryNodes (sub_141563070) on the owner's sub-tables
    sub_141563070(owner, &owner->requestTail, &owner->requestHead);
    int** listHead = (int**)&owner->loadedShaderHead;  // src: GUESS (medium)
    void* outPair[2];  // src: GUESS (low)
    char outFlag;  // src: GUESS (low)
    for (;;) {
        int* node = *listHead;  // src: GUESS (medium)
        if (node) {
            // unlink the head node from the pending list
            *listHead = (int*)((void* (*)(void*, void*))ReturnZero_104c0)(BSGraphics_gRenderer, node);
            ((void (*)(void*, void*, void*))EmptyFunction_104e0)(BSGraphics_gRenderer, node, nullptr);
        }
        outPair[0] = node;
        if (!node)
            break;
        int key = *node;  // src: GUESS (low)
        // insert into the scatter table; free the node if insertion was rejected
        if (!BSTScatterTable_InsertUnique_KeyAtValue(((Struct_141562bf0_unk28*)owner->unk28)->shaderTable, &key, outPair, &outFlag))
            BSGraphics_Renderer_DestroyPixelShader(BSGraphics_gRenderer, node);
    }
    owner->loadedShaderTail = listHead;
    // release the owner lock
    if (lock) {
        *lock = 0;
        _mm_mfence();
    }
    return tagScope.old;
}
