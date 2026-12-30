// name: RegisterPathingRequestFactory  // src: GUESS (confidence: medium) (static-init thunk; "PathingRequest" key, installs factory vtable, inserts id, creator into manager h)
// sub_140088a40 (280 bytes): compiler-generated static-initializer thunk for a pathing-factory
// registration global (key "PathingRequest").  Resolves the class id via the string-id ctor, installs the
// factory vftable in the shared creator object, makes sure the factory manager's creator hash table
// (0x620 bytes, thread-safe function-local static of the manager) is constructed, registers
// (id, &creator) in it, installs the final vftable, and atexit()s this thunk's destructor stub.
// The table + guard live at the retail addresses (shared with sibling thunks), so the guard is written
// out against the real symbols rather than a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140088a40_DAT_1431edf88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140088a40_DAT_1431edf88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_140088a40_DAT_1431edf88) == 0x620, "Struct_140088a40_DAT_1431edf88 layout");
}
#pragma function(memset)

extern "C" {
void BSCRC32_GenerateCRC_e2240(void* out, const char* name, int flag);     // string-id ctor
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int  atexit(void (*)());
void dtor_14178dd40();
void dtor_14178dd30();
void BSTScatterTable_int_InsertOrAssign(void* table, void* id, void** creator, void* out);
extern const char str_1418dda10[];
extern const char vtbl_1418dd8d8[];
extern const char vtbl_1418dd918[];
extern const char DAT_1420b32b8[];
extern const void* DAT_1431ee5b0;
extern int  DAT_1431ee5a8;
extern char DAT_1431edf88[0x620];
extern int DAT_1431ee5b8;
}

extern "C" void sub_140088a40()
{
    if (PathingRequest_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&PathingRequest_GetClassType_icrc, str_PathingRequest, 0);
    {
        char out[8];
        int id = PathingRequest_GetClassType_icrc;
        DAT_1431ee5b0 = vtbl_1418dd8d8;
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > _Init_thread_epoch) {
            _Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, sizeof(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2));
                *(unsigned long long*)((Struct_140088a40_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk04 = 0;
                ((Struct_140088a40_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk0C = 0;
                *(const void**)&((Struct_140088a40_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->entries = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                ((Struct_140088a40_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk618 = 0;
                atexit(dtor_14178dd40);
                _Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        void* creator = &DAT_1431ee5b0;
        try { BSTScatterTable_int_InsertOrAssign(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, &id, &creator, out); } catch (...) { throw; }
    }
    DAT_1431ee5b0 = vtbl_1418dd918;
    atexit(dtor_14178dd30);
}
