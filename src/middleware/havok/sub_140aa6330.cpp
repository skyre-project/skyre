// name: hkNativeFileSystem::openWriter  // src: HAVOK_SDK (vtable slot 0x4 of hkNativeFileSystem, declared by hkFileSystem: hkStreamWriter* openWriter(const char* name))
// sub_140aa6330: builds a 0x20-byte and 0x30-byte MM node via TLS, copies through a stack StrBuf, returns the 0x30 node.
#include "types/hkMemoryRouter.h"
#include "types/hkStreamWriter.h"
#include "types/hkNativeFileSystem.h"
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkStdioStreamWriter.h"
#include "global_names.h"  // global names

// hkStdioStreamWriter in sub_140aa6330: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" void* (*DAT_1420bcee8)(void*, void*);
extern "C" char DAT_1420bce00[];

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkStdioStreamWriter_ctor(void* a, void* b);  // 140aad100

namespace {
struct StrBuf {
    void* data;
    int len;
    int cap;
    char inl[1];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkStreamWriter* /* src: LE_MAP */ sub_140aa6330(hkNativeFileSystem* a1, void* a2) {
    StrBuf b;
    b.data = b.inl;
    b.cap = 0x80000080;
    b.len = 1;
    b.inl[0] = 0;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkStdioStreamWriter* v4 = (hkStdioStreamWriter*)mm->blockAlloc(0x20);
    v4->memSizeAndFlags = 0x20;

    void* path = hkNativeFileSystem_s_havokToPlatformConvert(a2, &b);
    void* v6 = hkStdioStreamWriter_ctor(v4, path);

    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    mm = tls->heap;
    hkBufferedStreamWriter* v8 = (hkBufferedStreamWriter*)mm->blockAlloc(0x30);
    v8->memSizeAndFlags = 0x30;

    void* v9 = v8->ctor((char*)v6, 0x1000);
    hkReferencedObject_RemoveReference((RefObj*)v6);

    b.len = 0;
    if (b.cap >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(b.data, (unsigned int)(b.cap & 0x3fffffff));
    return (hkStreamWriter*)v9;
}
