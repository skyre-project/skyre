// name: AutoRegisterMovementAgentCreator_MovementHandlerAgentDirectControl_Init  // src: GUESS (confidence: medium) (vtable label AutoRegisterMovementAgentCreator_MovementHandlerAgentDirectControl; registers key in creator hash)
// Static-initializer thunk: AutoRegisterMovementAgentCreator registration.  key = sub_1407a2b00();
// installs the factory vftable in the shared creator object, makes sure the manager's creator hash table
// (0x320 bytes, thread-safe function-local static) is constructed, registers (key, &creator) in it,
// installs the final vftable, runs sub_141220170(0x80, key), atexit(dtor).  The table + guard live at the
// retail addresses (shared with sibling thunks), so the guard is written against the real symbols.
// Under /EHsc extern "C" callees are nothrow, so only the two `throw(...)` callees carry an EH region (retail:
// nop after each, none after the guard-init atexit).  VA 0x1400a83b0, 259 bytes.  Build: -EHsc.
#include <string.h>
#pragma function(memset)
#include "static_init_scope.h"
#include "global_names.h"  // global names

namespace {
// Struct_1400a83b0_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400a83b0_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_1400a83b0_DAT_14324f418) == 0x320, "Struct_1400a83b0_DAT_14324f418 layout");
}

extern "C" {
void _Init_thread_header(int*) throw();
void _Init_thread_footer(int*) throw();
__declspec(thread) extern int _Init_thread_epoch;
void* MovementHandlerAgentDirectControl_GetAgentType_a2b00();
void BSTScatterTable_InsertOrAssign_a3560(void* table, void* key, void** creator, void* out) throw(...);
void MovementAgent_RegisterSaveType(char arg, void* key) throw(...);
void dtor_14179da50();
void dtor_14179da80();
extern const char vtbl_14192fc38[];
extern const char vtbl_14192fc78[];
extern const char DAT_1420b80b4[];
extern const void* DAT_14324fd70;
extern char DAT_14324f418[0x320];
extern int DAT_14324f738;
}

extern "C" void sub_1400a83b0()
{
    void* key = MovementHandlerAgentDirectControl_GetAgentType_a2b00();
    DAT_14324fd70 = vtbl_14192fc38;
    if (MovementControllerAI_LoadSet_guard_2 > _Init_thread_epoch) {
        _Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
        if (MovementControllerAI_LoadSet_guard_2 == -1) {
            memset(MovementControllerAI_LoadSet_static_data_4, 0, sizeof(MovementControllerAI_LoadSet_static_data_4));
            *(unsigned long long*)((Struct_1400a83b0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
            ((Struct_1400a83b0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
            *(const void**)&((Struct_1400a83b0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = MovementControllerAI_LoadSet_static_data_2;
            ((Struct_1400a83b0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
            atexit(dtor_14179da50);
            _Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
        }
    }
    {
        void* creator = &DAT_14324fd70;
        char out;  // 1-byte result slot (smallest local -> lowest frame slot)
        try { BSTScatterTable_InsertOrAssign_a3560(MovementControllerAI_LoadSet_static_data_4, key, &creator, &out); } catch (...) { throw; }
        DAT_14324fd70 = vtbl_14192fc78;
        try { MovementAgent_RegisterSaveType((char)0x80, key); } catch (...) { throw; }
    }
    atexit(dtor_14179da80);
}
