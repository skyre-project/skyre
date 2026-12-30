// name: AutoRegisterCombatObject<CombatPathingDebugData>::AutoRegisterCombatObject  // src: GUESS (confidence: medium) (builds the combat factory table on first use, registers key and creator, atexit-chains a dtor)
// sub_1400b09f0 (SkyrimSE.exe 1.7.104.0, 247 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCombatObject<CombatPathingDebugData> registration.  key = sub_1408e7ac0(); the static creator
// object (0x143255948) gets the factory vftable; the manager's creator table (0x1820 bytes at 0x143252a88, a
// thread-safe function-local static of BSTCreateFactoryManager<unsigned,CombatObject,256>) is constructed on
// first use against its REAL shared symbols (guard 0x1432542a8); (key,&creator) is registered, the final
// vftable is installed, and the dtor stub 0x1417a2c60 is atexit()ed.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400b09f0_DAT_143252a88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400b09f0_DAT_143252a88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1800];
    unsigned long long unk1818;         // 1818
};
static_assert(sizeof(Struct_1400b09f0_DAT_143252a88) == 0x1820, "Struct_1400b09f0_DAT_143252a88 layout");
}
#pragma function(memset)

extern "C" {
unsigned CombatPathingDebugData_GetObjectType_e7ac0();
void BSScatterTable_Insert_0d6f0(void* table, unsigned* key, void** creator, void* out);
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int atexit(void (*)());
void dtor_1417a1240();
void dtor_1417a2c60();
extern const void* G_143255948;
extern const char vtbl_141968908[];
extern const char vtbl_141968948[];
extern const char DAT_1420b96b0[];
extern int DAT_1432542a8;
extern char DAT_143252a88[0x1820];
}

extern "C" void sub_1400b09f0()
{
    {
    unsigned key = CombatPathingDebugData_GetObjectType_e7ac0();
    G_143255948 = vtbl_141968908;
    if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard > _Init_thread_epoch) {
        _Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
        if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard == -1) {
            memset(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, 0, sizeof(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2));
            *(unsigned long long*)((Struct_1400b09f0_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk04 = 0;
            ((Struct_1400b09f0_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk0C = 0;
            *(const void**)&((Struct_1400b09f0_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->entries = AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data;
            ((Struct_1400b09f0_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk1818 = 0;
            atexit(dtor_1417a1240);
            _Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
        }
    }
    void* creator = &G_143255948;
    char out;
    try { BSScatterTable_Insert_0d6f0(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, &key, &creator, &out); } catch (...) { throw; }
    G_143255948 = vtbl_141968948;
    }
    atexit(dtor_1417a2c60);
}
