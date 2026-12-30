// name: ReleaseUnreferencedCacheEntries  // src: GUESS (confidence: medium) (locks global table CS, sweeps 513 records, zeroes and releases entries whose refcount is zero)
// Locked sweep over 513 0x18-byte table records at base+0x14; releases zero-refcount entries under base+0x3080 CS.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f1a740_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a740_table {
    unsigned char _pad_0[0x14];
    unsigned char records[0x306C];        // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];         // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1a740_table) == 0x3088, "Struct_140f1a740_table layout");
}

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char* DAT_14331dbe8;

extern "C" void sub_140f1a740() {
    Struct_140f1a740_table* table = (Struct_140f1a740_table*)g_GetOrCreateSingletonPool_ptr;  // src: GUESS (medium) global cache table
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&table->lock;  // src: GUESS (medium) lock guarding the table
    EnterCriticalSection(cs);
    char* record = (char*)&table->records;  // src: GUESS (medium) first 0x18-byte record
    size_t remaining = 0x201;  // src: GUESS (medium) 513 records
    do {
        unsigned entryCount = *(uint16_t*)(record - 2);  // src: GUESS (medium) entries in this record
        unsigned keptIndex = 0;  // src: GUESS (low) running entry index
        if (*(uint16_t*)(record - 2)) {
            uint64_t entryOffset = 0;  // src: GUESS (medium) byte offset into entry array
            do {
                uint64_t entry = *(uint64_t*)(*(char**)(record - 0xc) + entryOffset);  // src: GUESS (medium) entry slot value
                if (entry) {
                    char* object = (char*)(entry - 0x10);  // src: GUESS (medium) object behind entry
                    if (!*(uint64_t*)object) {
                        crt_NiFree(object);
                        if (keptIndex < *(uint16_t*)(record - 2)) {
                            if (*(uint64_t*)(*(char**)(record - 0xc) + entryOffset))
                                --*(uint16_t*)record;
                        } else {
                            *(uint16_t*)(record - 2) = keptIndex + 1;
                        }
                        *(uint64_t*)(*(char**)(record - 0xc) + entryOffset) = 0;
                    }
                }
                ++keptIndex;
                entryOffset += 8;
            } while (keptIndex < entryCount);
        }
        record += 0x18;
        --remaining;
    } while (remaining);
    LeaveCriticalSection(cs);
}
