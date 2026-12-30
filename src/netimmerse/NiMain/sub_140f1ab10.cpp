// name: NiGlobalStringTable::InsertStringPointer  // src: GUESS (confidence: medium) (hashes string to bucket, locks table critical section, links pointer into 0x18-byte bucket entry)
// sub_140f1ab10: insert string pointer into string table bucket
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f1ab10_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1ab10_table {
    unsigned char _pad_0[0x3080];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1ab10_table) == 0x3088, "Struct_140f1ab10_table layout");
}

namespace {
// Struct_140f1ab10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1ab10_slot {
    unsigned char _pad_0[0x14];
    unsigned short itemCount;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140f1ab10_slot) == 0x18, "Struct_140f1ab10_slot layout");
}

typedef uint64_t u64;

extern "C" unsigned int ComputeStringHashMod513(void* table, const char* str, unsigned int len);  // 140f1adb0
extern "C" unsigned int NiTPrimitiveArray_T_AddFirstEmpty_1afd0(void* a, void* pv) throw(...);  // 140f1afd0

extern "C" u64 DAT_14331dbe0;
extern "C" u64 DAT_14331dbd8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void sub_140f1ab10(Struct_140f1ab10_table* table /* src: GUESS (medium) string table base */, u64* pv /* src: GUESS (medium) string pointer slot */, u64 len /* src: GUESS (medium) string length */) throw(...) {
    TagScope guard(0x3D);  // src: GUESS (high) scoped TLS allocation tag for this insert
    unsigned bucket = ComputeStringHashMod513(table, (const char*)*pv, len);  // src: GUESS (medium) bucket index from hash
    EnterCriticalSection((LPCRITICAL_SECTION)&table->lock);
    Struct_140f1ab10_slot* slot = &((Struct_140f1ab10_slot*)table)[(u64)bucket];  // src: GUESS (medium) bucket entry, 0x18 bytes each
    if (slot->itemCount != 0)
        ++g_BSFixedString_Intern_count_2;
    NiTPrimitiveArray_T_AddFirstEmpty_1afd0(slot, pv);
    ++g_BSFixedString_Intern_count;
    LeaveCriticalSection((LPCRITICAL_SECTION)&table->lock);
}
