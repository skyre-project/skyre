// name: RegisterPathingLockDataFactory  // src: GUESS (confidence: medium) (static-init thunk; builds id from "PathingLockData" string, installs factory vtable, inserts into cr)
// sub_140088930 (266 bytes): compiler-generated static-initializer thunk for a pathing-factory
// registration global (key "PathingLockData").  Resolves the class id via the string-id ctor, installs the
// factory vftable in the shared creator object, makes sure the factory manager's creator hash table
// (0x620 bytes, thread-safe function-local static of the manager) is constructed, registers
// (id, &creator) in it, installs the final vftable, and atexit()s this thunk's destructor stub.
// The table + guard live at the retail addresses (shared with sibling thunks), so the guard is written
// out against the real symbols rather than a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140088930_DAT_1431ed948: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140088930_DAT_1431ed948 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_140088930_DAT_1431ed948) == 0x620, "Struct_140088930_DAT_1431ed948 layout");
}
#pragma function(memset)

extern "C" {
void BSCRC32_GenerateCRC_e2240(void* out, const char* name, int flag);     // string-id ctor
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int  atexit(void (*)());
void dtor_14178dd10();
void dtor_14178dd20();
void BSTScatterTable_Insert_e2a80(void* table, void* id, void** creator, void* out);
extern const char DAT_1418dd850[];
extern const char vtbl_1418dd638[];
extern const char vtbl_1418dd658[];
extern const char DAT_1420b32b4[];
extern const void* DAT_1431edf70;
extern int  DAT_1431edf68;
extern char DAT_1431ed948[0x620];

}

extern "C" void sub_140088930()
{
    {
    unsigned k8[2];
    BSCRC32_GenerateCRC_e2240(k8, str_PathingLockData, 0);
    int id = (int)k8[0];
    DAT_1431edf70 = vtbl_1418dd638;
    if (ResolveIdKeyedRef_guard > _Init_thread_epoch) {
        _Init_thread_header(&ResolveIdKeyedRef_guard);
        if (ResolveIdKeyedRef_guard == -1) {
            memset(ResolveIdKeyedRef_static_data_2, 0, sizeof(ResolveIdKeyedRef_static_data_2));
            *(unsigned long long*)((Struct_140088930_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->unk04 = 0;
            ((Struct_140088930_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->unk0C = 0;
            *(const void**)&((Struct_140088930_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->entries = ResolveIdKeyedRef_static_data;
            ((Struct_140088930_DAT_1431ed948*)ResolveIdKeyedRef_static_data_2)->unk618 = 0;
            atexit(dtor_14178dd10);
            _Init_thread_footer(&ResolveIdKeyedRef_guard);
        }
    }
    void* creator = &DAT_1431edf70;
    try { BSTScatterTable_Insert_e2a80(ResolveIdKeyedRef_static_data_2, &id, &creator, k8); } catch (...) { throw; }
    DAT_1431edf70 = vtbl_1418dd658;
    }
    atexit(dtor_14178dd20);
}
