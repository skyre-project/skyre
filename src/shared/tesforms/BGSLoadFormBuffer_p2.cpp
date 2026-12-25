// BGSLoadFormBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadFormBuffer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLoadFormBuffer.cpp.
#include "types/NiBinaryStream.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_140637590_dest;
namespace {
// Struct_140637590_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140637590_stream {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x8];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140637590_stream) == 0x38, "Struct_140637590_stream layout");
}
typedef uint64_t u64;
extern "C" void BGSSaveLoadUtilities_DecompressBuffer(void* inBuf /* src: GUESS (low) */, int inSize /* src: GUESS (low) */, void* outBuf /* src: GUESS (low) */, int outSize /* src: GUESS (low) */);  // 140632fe0
extern "C" void ScrapBuf_EnsureCapacity(void* a1, unsigned int a2);  // 140637750
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct TempBuf {
    unsigned char* ptr;
    unsigned char stack[0x1000];

    __forceinline TempBuf(unsigned int size) {
        if (size > 0x1000) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            ptr = (unsigned char*)heap->Allocate(size, 8);
        } else {
            ptr = stack;
        }
    }

    __forceinline ~TempBuf() {
        if (ptr != stack) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            heap->Deallocate((u64)ptr);
        }
    }
};
}

// sub_140637590  name: BGSLoadFormBuffer::LoadDataFromFile  // src: LE_MAP (?LoadDataFromFile@BGSLoadFormBuffer@@QAEXPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140637590: reads and optionally decompresses stream data into the target buffer
void BGSLoadFormBuffer::LoadDataFromFile(NiBinaryStream* source /* src: GUESS (low) */) {
    SKD_FN(140637590);
    TagScope tag(0x5B);

    // Nonzero compressed size selects the decompression path
    unsigned int compSize = this->uncompressedSize;  // src: GUESS (medium)
    unsigned int readSize = this->size;  // src: GUESS (medium)
    this->bufferSize = compSize ? compSize : readSize;

    ScrapBuf_EnsureCapacity(&this->buffer, this->bufferSize);
    Opaque_140637590_dest* dest = (Opaque_140637590_dest*)(this->buffer);  // src: GUESS (medium)

    typedef int(__fastcall * ReadFn)(char*, void*, unsigned int, int*, int);
    int readStatus;  // src: GUESS (low)

    if (compSize) {
        TempBuf buf(readSize);
        readStatus = 1;
        source->_absoluteCurrentPos += (((ReadFn)source->_readFn))((char*)source, buf.ptr, readSize, &readStatus, 1);
        BGSSaveLoadUtilities_DecompressBuffer(buf.ptr, readSize, dest, this->bufferSize);
    } else {
        readStatus = 1;
        source->_absoluteCurrentPos += (((ReadFn)source->_readFn))((char*)source, dest, this->bufferSize, &readStatus, 1);
    }
}

// sub_140637580  name: BGSLoadFormBuffer::GetVersion  // src: COMMONLIB (vtable slot 0x1)
unsigned int BGSLoadFormBuffer::GetVersion_140637580() {
    SKD_FN(140637580);
    return this->version;
}
