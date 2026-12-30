// name: BSResource::DumpLoadedEntries  // src: GUESS (confidence: low) (locks table, prints "\t%3d\t%s" per entry with refcount-1 and name, then releases)
// sub_140429670: locked iteration over an 8-byte-slot object table; per entry refcount, format line, helpers, release.
#include "types/Struct_1404294b0.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSResourceEntryRecord;

namespace {
// Struct_140429670_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429670_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140429670_entry) == 0x10, "Struct_140429670_entry layout");
}

namespace {
// Struct_140429670_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429670_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releasedCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140429670_mgr) == 0x22C, "Struct_140429670_mgr layout");
}

namespace {
// Struct_140429670_info: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSFaceGenDB::TRI::TriData, field names from there)
struct Struct_140429670_info {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* fileName;  // 08
};
static_assert(sizeof(Struct_140429670_info) == 0x10, "Struct_140429670_info layout");
}

namespace {
// Struct_140429670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429670_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned int lock;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140429670_self) == 0x20, "Struct_140429670_self layout");
}

namespace {
// Struct_140429670_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140429670_obj {
    unsigned char _pad_0[0xC];
    unsigned int refc;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* info;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140429670_obj) == 0x30, "Struct_140429670_obj layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* val, unsigned int param3);  // 14042ee60
extern "C" void BSFaceGenDB_TRI_TriData_Release(BSResourceEntryRecord* p);  // 14042f0b0
extern "C" unsigned int NiBinaryStream_PutS(void* self, const void* pBuffer);  // 140eae250

extern "C" char DAT_1420b06a4[];
extern "C" char* DAT_1431e1180;

namespace {
struct LockGuard {
    char* owner;  // src: GUESS (medium) object whose lock word is released
    LockGuard(char* o /* src: GUESS (medium) */) : owner(o) {}
    ~LockGuard() {
        _InterlockedDecrement((volatile long*)(owner + 0x1c));
        _mm_mfence();
    }
};
}

extern "C" long long sub_140429670(Struct_140429670_self* self /* src: GUESS (medium) */, s64* outBuf /* src: GUESS (low) */) {
    unsigned rc = self->lock;  // refcount/lock word at +0x1c (src: GUESS (low))
    unsigned masked, prev;  // src: GUESS (high) CAS loop temporaries
    for (;;) {
        masked = rc & 0x7FFFFFFFu;
        prev = _InterlockedCompareExchange((volatile long*)&self->lock, masked + 1, masked);
        if (prev == masked) break;
        rc = prev;
    }
    LockGuard guard(((char*)self));  // src: GUESS (high) RAII lock release at scope exit
    s64 ret = 0;  // src: GUESS (medium) return value, always 0
    unsigned idx = 0;  // src: GUESS (high) loop index
    for (; idx < self->capacity; idx++) {
        Struct_140429670_entry* entry = (Struct_140429670_entry*)((char**)self->entries)[(unsigned long long)idx];  // src: GUESS (medium) table slot
        if (entry && (char*)entry != g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry) {
            if (((entry->flags & 0x70000000u) - 0x30000000u & 0xEFFFFFFFu) == 0) {
                Struct_140429670_obj* obj = (Struct_140429670_obj*)((char**)self->entries)[(unsigned long long)idx];  // src: GUESS (medium) entry object
                _InterlockedIncrement((volatile long*)&obj->refc);
                Struct_1404294b0* buf = (Struct_1404294b0*)(*outBuf);  // src: GUESS (medium) output text buffer
                Struct_140429670_info* info = (Struct_140429670_info*)obj->info;  // src: GUESS (medium) attached info record
                if (info)
                    _InterlockedIncrement((volatile long*)info);
                crt_sprintf_s_18990((char*)buf, 0x208u, "\t%3d\t%s\r\n", info->refCount - 1, (const char*)info->fileName);
                NiBinaryStream_PutS(buf->unk208, buf);
                BSFaceGenDB_TRI_TriData_Release((BSResourceEntryRecord*)info);
                if (obj) {
                    Struct_140429670_mgr* mgr = (Struct_140429670_mgr*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium) global manager, used as base
                    unsigned refc = obj->refc;  // src: GUESS (medium) object refcount word
                    unsigned prevRc;  // src: GUESS (medium) value before last CAS
                    do {
                        for (;;) {
                            prevRc = refc;
                            if (refc == 0x30000001u) break;
                            refc = _InterlockedCompareExchange((volatile long*)&obj->refc, refc - 1, refc);
                            if (refc == prevRc) goto next;
                        }
                        refc = _InterlockedCompareExchange((volatile long*)&obj->refc, 0x40000000L, 0x30000001L);
                    } while (refc != 0x30000001u);
                    BSResource_EntryQueue_Push_2ee60(&mgr->releaseQueue, obj, mgr->releasedCount + 1);
                }
            }
        }
    next:;
    }
    return ret;  // src: GUESS (low)
}
