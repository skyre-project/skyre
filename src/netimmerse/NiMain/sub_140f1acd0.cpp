// name: ClearUnreferencedSlots  // src: GUESS (confidence: low) (locks this+0x3080, walks 0x201 stride-0x18 records, releases zero-refcount entries and compacts slot)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140f1acd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1acd0_self {
    unsigned char _pad_0[0x14];
    unsigned char records[0x306C];        // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];         // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1acd0_self) == 0x3088, "Struct_140f1acd0_self layout");
}

extern "C" void crt_NiFree(const char* a);  // 140eaca30

// Walks 0x201 records (stride 0x18) at this+0x14, compacting null slots under this+0x3080 lock.
extern "C" void sub_140f1acd0(Struct_140f1acd0_self* self /* src: GUESS (high) */) {
    CRITICAL_SECTION* lock = (CRITICAL_SECTION*)&self->lock;  // src: GUESS (medium)
    EnterCriticalSection(lock);
    char* record = (char*)&self->records;  // src: GUESS (medium)
    s64 remaining = 0x201;  // src: GUESS (medium)
    do {
        unsigned int count = *(unsigned short*)(record - 2);  // src: GUESS (medium)
        unsigned int index = 0;  // src: GUESS (medium)
        if (*(unsigned short*)(record - 2)) {
            long long slotOffset = 0;  // src: GUESS (medium)
            do {
                long long entry = *(long long*)(slotOffset + *(long long*)(record - 0xc));  // src: GUESS (medium)
                if (entry) {
                    char* entryBase = (char*)(entry - 0x10);  // src: GUESS (medium)
                    if (!*(long long*)entryBase) {
                        crt_NiFree(entryBase);
                        if (index < *(unsigned short*)(record - 2)) {
                            long long slotArray = *(long long*)(record - 0xc);  // src: GUESS (low)
                            if (*(long long*)(slotOffset + slotArray))
                                *(unsigned short*)record += 0xffff;
                        } else {
                            *(unsigned short*)(record - 2) = index + 1;
                        }
                        *(long long*)(slotOffset + *(long long*)(record - 0xc)) = 0;
                    }
                }
                ++index;
                slotOffset += 8;
            } while (index < count);
        }
        record += 0x18;
        --remaining;
    } while (remaining);
    LeaveCriticalSection(lock);
}
