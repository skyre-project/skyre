// name: AutoRegisterCreator_MountInteraction_StaticInit  // src: GUESS (confidence: medium) (guards and fills factory hash table, registers creator with key 0, sets vftable, atexit-registers dt)
// sub_1400a46f0 (SkyrimSE.exe 1.7.104.0, 231 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCreator<MountInteraction, BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD,
// RefrInteraction,1>>.  Makes sure the manager's creator hash table (a thread-safe function-local
// static of the factory manager at 0x143244998, guard 0x143244a78) is constructed, registers
// (key=0, &creator) in it, installs the final creator vftable into the shared creator object and
// atexit()s this thunk's destructor stub.  The guard is written out against the real shared symbols
// rather than a fresh function-local static.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400a46f0_DAT_143244998: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400a46f0_DAT_143244998 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0xC0];
    unsigned long long unkD8;           // D8
};
static_assert(sizeof(Struct_1400a46f0_DAT_143244998) == 0xE0, "Struct_1400a46f0_DAT_143244998 layout");
}
#pragma function(memset)
extern "C" {
void* memset(void*, int, unsigned long long);
void  _Init_thread_header(int*);
void  _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int   atexit(void (*)());
void  BSTScatterTable_Insert_3db30(void* table, int* key, void** creator, char* out);   // table register
void  dtor_14179ac20();                                  // table dtor stub
void  dtor_14179ac30();                                  // this thunk's atexit target

extern const char DAT_1420b7150[];                       // table sentinel pointer
extern const void* DAT_1420b7158;                        // creator object (vftable slot)
extern const char vtbl_141924268[];                      // final creator vftable
extern char DAT_143244998[0xe0];                         // creator hash table (0xe0 bytes)
extern int  DAT_143244a78;                               // table thread-safe-static guard
}

extern "C" void sub_1400a46f0()
{
    {
        int key = 0;
        char out;
        if (RefrInteraction_LoadGame_guard > _Init_thread_epoch) {
            _Init_thread_header(&RefrInteraction_LoadGame_guard);
            if (RefrInteraction_LoadGame_guard == -1) {
                memset(RefrInteraction_LoadGame_static_data_2, 0, sizeof(RefrInteraction_LoadGame_static_data_2));
                _ReadWriteBarrier();
                *(unsigned long long*)((Struct_1400a46f0_DAT_143244998*)RefrInteraction_LoadGame_static_data_2)->unk04 = 0;
                ((Struct_1400a46f0_DAT_143244998*)RefrInteraction_LoadGame_static_data_2)->unk0C = 0;
                *(const void**)&((Struct_1400a46f0_DAT_143244998*)RefrInteraction_LoadGame_static_data_2)->entries = RefrInteraction_LoadGame_static_data;
                ((Struct_1400a46f0_DAT_143244998*)RefrInteraction_LoadGame_static_data_2)->unkD8 = 0;
                atexit(dtor_14179ac20);
                _Init_thread_footer(&RefrInteraction_LoadGame_guard);
            }
        }
        void* creator = &g_AutoRegisterFactory_BSTDerivedCreator_MountInteraction_RefrInteraction_BSTCreateFactoryManager_RefrInteracti;
        try { BSTScatterTable_Insert_3db30(RefrInteraction_LoadGame_static_data_2, &key, &creator, &out); } catch (...) { throw; }
        g_AutoRegisterFactory_BSTDerivedCreator_MountInteraction_RefrInteraction_BSTCreateFactoryManager_RefrInteracti = vtbl_141924268;
    }
    atexit(dtor_14179ac30);
}
