// name: CollectAndReportEntryNames  // src: GUESS (confidence: medium) (gathers entry+0x80 name strings into a local vector, passes it to global callback, then frees both v)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1415c17a0: collects the name strings (entry+0x80, "" fallback) of every entry of the pointer vector a2 into a local
// vector, hands it to the global callback DAT_14369ae98(a1, &vec), then frees both vectors (a2 is consumed/cleared).

namespace {
// Struct_1415c17a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c17a0_entry {
    unsigned char _pad_0[0x80];
    void* name;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c17a0_entry) == 0x88, "Struct_1415c17a0_entry layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void* std_vector_void_Reallocate_insert_16fe0(void* vec, void* pos, const void* val);  // 140116fe0
extern "C" char DAT_141b58020[];
extern "C" void (*DAT_14369ae98)(unsigned int, void*);

struct PtrVec {
    char** first;
    char** last;
    char** end;
};

static __forceinline void freeBlock(void* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* base = ((void**)p)[-1];
        if ((unsigned long long)((char*)p - (char*)base - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        p = base;
    }
    operator_delete_sized(p, bytes);
}

extern "C" void sub_1415c17a0(unsigned int callbackArg /* src: GUESS (low) */, PtrVec* entries /* src: GUESS (medium) */) {
    try {
        PtrVec nameList = {0, 0, 0};  // src: GUESS (medium) collected name strings
        u64 index = 0;  // src: GUESS (high) loop counter over entries
        if (((entries->last - entries->first)) != 0) {
            char** cursor = nameList.last;  // src: GUESS (medium) write position
            do {
                Struct_1415c17a0_entry* entry = (Struct_1415c17a0_entry*)entries->first[index];  // src: GUESS (medium) current entry
                char* name = (char*)entry->name;  // src: GUESS (medium) name string at +0x80
                if (!name)
                    name = str_Empty_19;  // empty-string fallback
                long long nameVal = (long long)name;  // src: GUESS (low) name as integer for insert
                if (nameList.end == cursor) {
                    std_vector_void_Reallocate_insert_16fe0(&nameList, cursor, &nameVal);
                    cursor = nameList.last;
                } else {
                    *cursor = name;
                    cursor = ++nameList.last;
                }
                ++index;
            } while (index < (unsigned long long)(entries->last - entries->first));
        }
        if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
            g_MemoryManager_Shutdown_bb9b0_ptr_7(callbackArg, &nameList);
        if (nameList.first) {
            freeBlock(nameList.first, (unsigned long long)(nameList.end - nameList.first) * 8);
            nameList.first = 0;
            nameList.last = 0;
            nameList.end = 0;
        }
        if (entries->first) {
            freeBlock(entries->first, (unsigned long long)((char*)entries->end - (char*)entries->first) & ~7ULL);
        }
        entries->first = 0;
        entries->last = 0;
        entries->end = 0;
    } catch (...) { throw; }
}
