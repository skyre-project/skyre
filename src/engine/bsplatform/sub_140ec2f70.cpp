// name: WriteFileStreamEntry  // src: GUESS (confidence: medium) (writes 16-bit name length, name, 64-bit size, then copies file payload in 10 MiB chunks read via BSS)
// sub_140ec2f70: writes a named file stream entry (16-bit name length + name, 64-bit size, chunked file payload) to an output stream
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSSystemFileStorage;
struct MemoryManager;

namespace {
// Struct_140ec2f70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec2f70_entry {
    void* path;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec2f70_entry) == 0x10, "Struct_140ec2f70_entry layout");
}

namespace {
struct StreamBuf {
    char* base;
    size_t capacity;
    char* cur;
};

struct Stream {
    void** vtbl;
    unsigned int pad8;
    unsigned char swapEndian;
    unsigned char padD[3];
    StreamBuf* buf;
    unsigned char useBuf;
};

struct Storage;
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int Stream_WriteU16(void* self, unsigned short value);  // 1409bb300
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSSystemFileStorage_ctor(BSSystemFileStorage* self, const void* a2, unsigned int mode, unsigned int a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage* self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* a);  // 140ec3320
extern "C" int BSSystemFileStorage_RefreshFileAttributes(BSSystemFileStorage* self, void* out);  // 140ec33a0
extern "C" unsigned int BSSystemFileStorage_Read_c35c0(BSSystemFileStorage* self, unsigned int n, void* buf);  // 140ec35c0

namespace {
struct Storage {
    char data[0x60];

    __forceinline Storage(void* path) {
        BSSystemFileStorage_ctor((BSSystemFileStorage*)this, path, 0, 0);
    }
    __forceinline ~Storage() {
        BSSystemFileStorage_dtor_c32f0((BSSystemFileStorage*)this);
    }
};

struct ScopedBuffer {
    char* ptr;

    __forceinline ScopedBuffer(unsigned long long size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ptr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    __forceinline ~ScopedBuffer() {
        if (ptr) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
        }
    }
};
}

extern "C" unsigned int sub_140ec2f70(Stream* stream /* src: GUESS (high) */, Struct_140ec2f70_entry* entry /* src: GUESS (high) */) {
    Storage storage(entry->path);  // src: GUESS (medium) archive handle opened on entry path
    unsigned long long fileSize = 0;  // src: GUESS (high) 64-bit size written after the name
    if (BSSystemFileStorage_IsGood((BSSystemFileStorage*)storage.data)) {
        BSSystemFileStorage_RefreshFileAttributes((BSSystemFileStorage*)storage.data, &fileSize);
    }

    const char* name = (const char*)entry->name;  // src: GUESS (high) entry name string
    u64 minusOne = ~0ull;  // src: GUESS (low) reused as scan index for name length
    unsigned int len;  // src: GUESS (high) name length in bytes
    if (name) {
        u64 i = minusOne;  // src: GUESS (medium) strlen scan index
        do {
            ++i;
        } while (name[i] != 0);
        len = i;
    } else {
        len = 0;
    }

    int err;  // src: GUESS (high) nonzero on write failure
    if (stream->useBuf && stream->buf) {
        err = BSStorage_PrepareStreamBuffer(stream, (unsigned long long)len + 2);
        if (!err) {
            StreamBuf* b = stream->buf;  // src: GUESS (high) buffered write cursor
            unsigned int len2;  // src: GUESS (medium) name length recomputed for the buffer path
            if (name) {
                do {
                    ++minusOne;
                } while (name[minusOne] != 0);
                len2 = minusOne;
            } else {
                len2 = 0;
            }
            *(unsigned short*)b->cur = len2;
            char* dst = b->cur + 2;  // src: GUESS (high) name bytes start after length field
            b->cur = dst;
            if (len2) {
                crt_memcpy_s_0c240(dst, b->base - dst + b->capacity, name, len2);
                b->cur += len2;
            }
        }
    } else {
        err = Stream_WriteU16(stream, len);
        if (!err && len) {
            typedef int(__fastcall * WriteFn)(Stream*, unsigned int, const void*);
            err = ((WriteFn)stream->vtbl[5])(stream, len, name);
        }
    }

    unsigned int status = err != 0 ? 6u : 0u;  // src: GUESS (medium) 6 = write error, 3 = read error
    if (!err) {
        unsigned long long val = fileSize;  // src: GUESS (medium) size value, byte-swapped if needed
        if (stream->swapEndian) {
            val = _byteswap_uint64(val);
        }
        if (stream->useBuf && stream->buf) {
            if (!BSStorage_PrepareStreamBuffer(stream, 8)) {
                StreamBuf* b = stream->buf;
                *(unsigned long long*)b->cur = val;
                b->cur += 8;
            } else {
                status = 6;
            }
        } else {
            typedef int(__fastcall * WriteFn)(Stream*, unsigned int, const void*);
            if (((WriteFn)stream->vtbl[5])(stream, 8, &val)) {
                status = 6;
            }
        }
    }

    if (fileSize > 0 && status == 0) {
        ScopedBuffer buf(0xA00000);
        for (unsigned int rem = fileSize; rem != 0;) {  // src: GUESS (high) bytes remaining in payload
            if (status != 0) {
                break;
            }
            unsigned int chunk = 0xA00000;  // src: GUESS (high) 10 MiB chunk size
            if (rem < chunk) {
                chunk = rem;
            }
            unsigned int readErr = BSSystemFileStorage_Read_c35c0((BSSystemFileStorage*)storage.data, chunk, buf.ptr);  // src: GUESS (medium) nonzero on read failure
            status = readErr != 0 ? 3u : 0u;
            if (!readErr) {
                typedef int(__fastcall * WriteFn)(Stream*, unsigned int, const void*);
                if (((WriteFn)stream->vtbl[5])(stream, chunk, buf.ptr)) {
                    status = 6;
                }
            }
            rem -= chunk;
        }
    }

    return status;
}
