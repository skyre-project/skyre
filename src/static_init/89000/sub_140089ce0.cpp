// name: _StaticInit_PathingRequestSafeStraightLineFactory  // src: GUESS (confidence: medium) (static-init thunk; registers type id and creator for PathingRequestSafeStraightLine in the pathing f)
// sub_140089ce0 (SkyrimSE.exe 1.7.104.0, 281 bytes): compiler-generated static-initializer thunk,
// AutoRegisterFactory<BSTDerivedCreator<PathingRequestSafeStraightLine,BSPathingRequest>, ...> (smart-pointer
// pathing-request factory): lazily creates the type-name id for "PathingRequestSafeStraightLine"
// (global 0x1431ee9f8), installs the factory vftable (0x1418e01b0) in the static creator slot
// 0x1431ee9f0, makes sure the smart-pointer pathing factory table (thread-safe
// function-local static of the manager, real address 0x1431edf88, guard 0x1431ee5a8,
// shared by the sibling thunks) is constructed, registers (id, &creator) in it,
// installs the final vftable (0x1418e01f0) and atexit()s the destructor stub at 0x14178deb0.
// The table lives at the retail address, so the guard is written out against the real
// symbols instead of a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140089ce0_DAT_1431edf88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140089ce0_DAT_1431edf88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_140089ce0_DAT_1431edf88) == 0x620, "Struct_140089ce0_DAT_1431edf88 layout");
}
#pragma function(memset)

extern "C" {
void  BSCRC32_GenerateCRC_e2240(int* id, const char* name, int flags);        // type-name id creator
void  BSTScatterTable_int_InsertOrAssign(void* table, int* key, void** creator, char* out);   // table register
void  _Init_thread_header(int*);
void  _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int   atexit(void (*)());
void  dtor_14178dd40();                                          // table dtor stub
void  dtor_14178deb0();                                             // this thunk's atexit target
extern const char vtbl_1418e01b0[];                                  // factory vftable (during register)
extern const char vtbl_1418e01f0[];                                  // final creator vftable
extern const char DAT_1420b32b8[];                               // table sentinel pointer
extern int  DAT_1431ee9f8;                                           // type-name id
extern void* DAT_1431ee9f0;                                      // static creator object (vftable slot)
extern int  DAT_1431ee5a8;                                       // table thread-safe-static guard
extern char DAT_1431edf88[0x620];                                // creator hash table (0x620 bytes)
}

extern "C" void sub_140089ce0()
{
    {
        char out;
        if (PathingRequestSafeStraightLine_GetClassType_icrc == 0)
            BSCRC32_GenerateCRC_e2240(&PathingRequestSafeStraightLine_GetClassType_icrc, "PathingRequestSafeStraightLine", 0);
        int key = PathingRequestSafeStraightLine_GetClassType_icrc;
        DAT_1431ee9f0 = (void*)vtbl_1418e01b0;
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > _Init_thread_epoch) {
            _Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, sizeof(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2));
                *(unsigned long long*)((Struct_140089ce0_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk04 = 0;
                ((Struct_140089ce0_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk0C = 0;
                *(const void**)&((Struct_140089ce0_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->entries = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                ((Struct_140089ce0_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk618 = 0;
                atexit(dtor_14178dd40);
                _Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        void* creator = &DAT_1431ee9f0;
        try { BSTScatterTable_int_InsertOrAssign(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, &key, &creator, &out); } catch (...) { throw; }
        DAT_1431ee9f0 = (void*)vtbl_1418e01f0;
    }
    atexit(dtor_14178deb0);
}
