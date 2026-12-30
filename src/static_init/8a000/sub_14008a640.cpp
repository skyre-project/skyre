// name: AutoRegisterPathBuilderFactory_PathingRequestOptimalLocation_StaticInit  // src: GUESS (confidence: medium) (static-init thunk; sets factory vftable, registers key and creator in the path-builder table, atexit)
// sub_14008a640 (SkyrimSE.exe 1.7.104.0, 234 bytes): compiler-generated static-initializer thunk,
// AutoRegisterPathBuilderFactory<PathingRequestOptimalLocation, ...>: asks sub_1404f8d00 for the factory's
// type key, installs the factory vftable (0x1418e0e08) in the static creator slot
// 0x1431eea78, makes sure the path-builder creator table (thread-safe function-local
// static of the manager, real address 0x1431ee5e8, guard 0x1431ee908, shared by the
// sibling thunks) is constructed, registers (key, &creator) in it, and atexit()s the
// destructor stub at 0x14178dfa0.
// The table lives at the retail address, so the guard is written out against the real
// symbols instead of a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14008a640_DAT_1431ee5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008a640_DAT_1431ee5e8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_14008a640_DAT_1431ee5e8) == 0x320, "Struct_14008a640_DAT_1431ee5e8 layout");
}
#pragma function(memset)

extern "C" {
int   PathingRequestOptimalLocation_GetClassType();
void  BSTScatterTable_Insert_f34a0(void* table, int* key, void** creator, char* out);   // table register
void  _Init_thread_header(int*);
void  _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int   atexit(void (*)());
void  dtor_14178ddd0();                                          // table dtor stub
void  dtor_14178dfa0();                                             // this thunk's atexit target
extern const char vtbl_1418e0e08[];                                   // factory vftable
extern const char DAT_1420b32e4[];                               // table sentinel pointer
extern void* DAT_1431eea78;                                      // static creator object (vftable slot)
extern int  DAT_1431ee908;                                       // table thread-safe-static guard
extern char DAT_1431ee5e8[0x320];                                // creator hash table (0x320 bytes)
}

extern "C" void sub_14008a640()
{
    {
        char out;
        int key = PathingRequestOptimalLocation_GetClassType();
        DAT_1431eea78 = (void*)vtbl_1418e0e08;
        if (BSPathing_BuildPath_guard > _Init_thread_epoch) {
            _Init_thread_header(&BSPathing_BuildPath_guard);
            if (BSPathing_BuildPath_guard == -1) {
                memset(BSPathing_BuildPath_static_data_2, 0, sizeof(BSPathing_BuildPath_static_data_2));
                *(unsigned long long*)((Struct_14008a640_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk04 = 0;
                ((Struct_14008a640_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk0C = 0;
                *(const void**)&((Struct_14008a640_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->entries = BSPathing_BuildPath_static_data;
                ((Struct_14008a640_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk318 = 0;
                atexit(dtor_14178ddd0);
                _Init_thread_footer(&BSPathing_BuildPath_guard);
            }
        }
        void* creator = &DAT_1431eea78;
        try { BSTScatterTable_Insert_f34a0(BSPathing_BuildPath_static_data_2, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_14178dfa0);
}
