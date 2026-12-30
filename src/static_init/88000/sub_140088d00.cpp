// name: StaticInit_PathingRequestClosestGoal  // src: GUESS (confidence: medium) (builds the "PathingRequestClosestGoal" id, installs factory vtable, registers into manager hash tabl)
// sub_140088d00 (266 bytes): compiler-generated static-initializer thunk for a pathing-factory
// registration global (key "PathingRequestClosestGoal").  Resolves the class id via the string-id ctor, installs the
// factory vftable in the shared creator object, makes sure the factory manager's creator hash table
// (0x320 bytes, thread-safe function-local static of the manager) is constructed, registers
// (id, &creator) in it, and atexit()s this thunk's destructor stub.
// The table + guard live at the retail addresses (shared with sibling thunks), so the guard is written
// out against the real symbols rather than a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140088d00_DAT_1431ee5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140088d00_DAT_1431ee5e8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_140088d00_DAT_1431ee5e8) == 0x320, "Struct_140088d00_DAT_1431ee5e8 layout");
}
#pragma function(memset)

extern "C" {
void BSCRC32_GenerateCRC_e2240(void* out, const char* name, int flag);     // string-id ctor
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int  atexit(void (*)());
void dtor_14178ddd0();
void dtor_14178ddb0();
void BSTScatterTable_Insert_f34a0(void* table, void* id, void** creator, void* out);
extern const char str_1418def90[];
extern const char vtbl_1418decc0[];

extern const char DAT_1420b32e4[];
extern const void* DAT_1431ee918;
extern int  DAT_1431ee908;
extern char DAT_1431ee5e8[0x320];
extern int DAT_1431ee920;
}

extern "C" void sub_140088d00()
{
    if (PathingRequestClosestGoal_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&PathingRequestClosestGoal_GetClassType_icrc, str_PathingRequestClosestGoal, 0);
    {
        char out[8];
        int id = PathingRequestClosestGoal_GetClassType_icrc;
        DAT_1431ee918 = vtbl_1418decc0;
        if (BSPathing_BuildPath_guard > _Init_thread_epoch) {
            _Init_thread_header(&BSPathing_BuildPath_guard);
            if (BSPathing_BuildPath_guard == -1) {
                memset(BSPathing_BuildPath_static_data_2, 0, sizeof(BSPathing_BuildPath_static_data_2));
                *(unsigned long long*)((Struct_140088d00_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk04 = 0;
                ((Struct_140088d00_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk0C = 0;
                *(const void**)&((Struct_140088d00_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->entries = BSPathing_BuildPath_static_data;
                ((Struct_140088d00_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk318 = 0;
                atexit(dtor_14178ddd0);
                _Init_thread_footer(&BSPathing_BuildPath_guard);
            }
        }
        void* creator = &DAT_1431ee918;
        try { BSTScatterTable_Insert_f34a0(BSPathing_BuildPath_static_data_2, &id, &creator, out); } catch (...) { throw; }
    }
    atexit(dtor_14178ddb0);
}
