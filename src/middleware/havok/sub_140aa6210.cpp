// name: hkNativeFileSystem::openReader  // src: HAVOK_SDK (vtable slot 0x3 of hkNativeFileSystem, declared by hkFileSystem: hkStreamReader* openReader(const char* name))
// Gets the per-thread MM allocator, builds a 0x28 record, resolves via a2, and returns a wrapped or freshly allocated 0x38 record.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkStreamReader.h"
#include "types/hkNativeFileSystem.h"
#include "types/hkBufferedStreamReader.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa6210_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa6210_v4 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa6210_v4) == 0xA, "Struct_140aa6210_v4 layout");
}

struct RefObj;

namespace {
struct Buf {
    char* p;
    int n;
    int cap;
    char inl[0x80];
};
}

extern "C" void* (*off_1420BCEE8)(void*, void*);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce00[];
extern "C" void* hkStdioStreamReader_ctor(void* self, void* p);  // 140aacdf0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkStreamReader* /* src: LE_MAP */ sub_140aa6210(hkNativeFileSystem* a1, void* path /* src: GUESS (high) */) {
    Buf buf;
    char flag;
    buf.p = buf.inl;
    buf.cap = 0x80000080;
    buf.n = 1;
    buf.inl[0] = 0;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140aa6210_v4* stdioReader = (Struct_140aa6210_v4*)mm->blockAlloc(0x28);
    stdioReader->allocSize = 0x28;

    void* handle = off_1420BCEE8(path, &buf);
    void* rawReader = hkStdioStreamReader_ctor(stdioReader, handle);

    char* r = ((char* (*)(void*, char*))((*(void***)rawReader)[6]))(rawReader, &flag);
    void* reader;
    if (*r) {
        reader = rawReader;
    } else {
        hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm2 = tls2->heap;
        hkBufferedStreamReader* bufferedReader = (hkBufferedStreamReader*)mm2->blockAlloc(0x38);
        bufferedReader->memSizeAndFlags = 0x38;
        reader = bufferedReader->ctor((BShkbHkxDB__StreamAdaptor*)rawReader, 0x1000);
        hkReferencedObject_RemoveReference((RefObj*)rawReader);
    }

    buf.n = 0;
    if (buf.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(buf.p, buf.cap & 0x3fffffff);
    }
    return (hkStreamReader*)reader;
}
