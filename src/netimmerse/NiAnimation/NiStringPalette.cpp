// NiStringPalette: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStringPalette.h
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiStringPalette.h"
#include "types/NiObject.h"
#include <stddef.h>
#include <intrin.h>
#include <windows.h>
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140f88360_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f88360_buffer;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiObject_LoadBinary();  // 140edc790
typedef int (*ReadFn)(void*, void*, unsigned, int*, int);
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" char DAT_141a5bac0[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* p) : slot(p), old(*p) { *p = 0x3F; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f88360  name: NiStringPalette::LoadBinary  // src: FO4_PDB (NiStringPalette::LoadBinary, vttail_end sim 0.84)
// sub_140f88360: read a small header/count pair and buffer via a2->0x298 vtable reads, accumulating results.
void NiStringPalette::LoadBinary(NiStream* ctxArg /* src: GUESS (medium) */) {
    SKD_FN(140f88360);
    NiStream* ctx = ctxArg;  // src: GUESS (medium)
    NiObject_LoadBinary();
    // stream object lives at ctx+0x298; its +0x10 slot is the read function
    NiBinaryStream* stream = ctx->iStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    // read the 4-byte allocatedSize field; the stream's +8 slot accumulates the result
    *(int*)&stream->_absoluteCurrentPos += ((ReadFn)stream->_readFn)(stream, &this->allocatedSize, 4, &count, 1);
    unsigned size = this->allocatedSize;  // src: GUESS (medium)
    if (size) {
        // allocate the buffer through the global dispatcher (NotifyGlobalDispatcherWithId), then read into it
        Opaque_140f88360_buffer* buffer = (Opaque_140f88360_buffer*)crt_NiMalloc(size);  // src: GUESS (medium)
        this->pcBuffer = buffer;
        unsigned allocSize = this->allocatedSize;  // src: GUESS (medium)
        stream = ctx->iStr;
        count = 1;
        *(int*)&stream->_absoluteCurrentPos += ((ReadFn)stream->_readFn)(stream, buffer, allocSize, &count, 1);
    }
    NiBinaryStream* stream2 = ctx->iStr;  // src: GUESS (medium)
    count = 4;
    // read endOfBuffer and return the stream read result
    int result = ((ReadFn)stream2->_readFn)(stream2, &this->endOfBuffer, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&stream2->_absoluteCurrentPos += result;
    return;
}

// sub_140f88460  name: NiStringPalette::SaveBinary  // src: FO4_PDB (NiStringPalette::SaveBinary, Diaphora partial match (Local affinity, ratio 0.711), agrees with candidate rank 1)
void NiStringPalette::SaveBinary(NiStream* ctx__p /* src: GUESS (low) */) {
    SKD_FN(140f88460);
    NiStream* ctx = ctx__p;
    unsigned size;  // src: GUESS (high) (value copied from endOfBuffer and written first)
    int elemSize;  // src: GUESS (medium) (element size argument passed by pointer to the stream write)
    NiObject_SaveBinary();
    NiBinaryStream* io = ctx->oStr;  // src: GUESS (low)
    size = this->endOfBuffer;
    elemSize = 4;
    *(int*)&io->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))io->_writeFn)(io, &size, 4, &elemSize, 1);
    if (size) {
        NiBinaryStream* ioBlock = ctx->oStr;  // src: GUESS (low)
        Opaque_140f88360_buffer* buffer = (Opaque_140f88360_buffer*)this->pcBuffer;  // src: GUESS (high) (pcBuffer contents written after the size)
        elemSize = 1;
        *(int*)&ioBlock->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))ioBlock->_writeFn)(ioBlock, buffer, size, &elemSize, 1);
    }
    NiBinaryStream* ioTail = ctx->oStr;  // src: GUESS (low)
    elemSize = 4;
    int written = ((int (*)(void*, void*, unsigned, int*, int))ioTail->_writeFn)(ioTail, &this->endOfBuffer, 4, &elemSize, 1);  // src: GUESS (medium) (bytes written by the stream call)
    *(int*)&ioTail->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140f88530  name: NiStringPalette::IsEqual  // src: FO4_PDB (NiStringPalette::IsEqual, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_140f88530: compares two records (callee guard, dword fields at +0x18/+0x1c, memcmp of +0x10 buffer)
bool NiStringPalette::IsEqual(NiObject* rhs__p /* src: GUESS (high) */) {
    SKD_FN(140f88530);
    NiStringPalette* rhs = (NiStringPalette*)rhs__p;
    // base NiObject comparison must succeed first
    if (!this->NiObject::IsEqual(rhs))
        return false;
    unsigned allocSize = this->allocatedSize;  // src: GUESS (medium)
    if (rhs->allocatedSize != allocSize)
        return false;
    unsigned bufEnd = this->endOfBuffer;  // src: GUESS (medium)
    if (rhs->endOfBuffer != bufEnd)
        return false;
    // empty buffers are equal without a memcmp
    if (allocSize == 0)
        return true;
    return crt_memcmp(rhs->pcBuffer, this->pcBuffer, allocSize) == 0;
}

// sub_140f88720  name: NiStringPalette::`scalar deleting destructor'  // src: LE_MAP (??_GNiStringPalette@@UAEPAXI@Z, matched by vtable slot 0x0 of NiStringPalette; was: NiStringPalette::~NiStringPalette (src: FNV_XBOX_PDB))
NiStringPalette* NiStringPalette::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f88720);
    *(void**)this = NiStringPalette_vftable;
    crt_NiFree((char*)this->pcBuffer);  // src: GUESS (low)
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of the flags selects a sized free of the object (0x20 bytes)
    if (deleteFlags & 1)
        ((void (*)(char*, unsigned))&operator_delete_sized)((char*)this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140f885a0  name: NiStringPalette::Create  // src: GUESS (confidence: medium) (TLS-tagged 0x20-byte alloc, ctor, vtable init)
// sub_140f885a0: cloned from sub_140f88660 (same instruction shape; address references re-pointed by shapeclone.py)
// static
NiStringPalette* NiStringPalette::Create() {
    SKD_FN(140f885a0);
    int* slot = (int*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(slot);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (obj) {
        NiObject_ctor((NiObject*)obj);  // src: GUESS (low)
        obj[0] = NiStringPalette_vftable;
        obj[2] = 0;
        obj[3] = 0;
    }
    return (NiStringPalette*)obj;  // src: GUESS (low)
}
