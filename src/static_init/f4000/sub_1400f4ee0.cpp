// name: RegisterMovementPlannerAgentNavmeshBoundsFactory  // src: GUESS (confidence: medium) (gets the navmesh-bounds type name, inserts it into a static scatter table, then registers an atexit )
// locals: src: GUESS (confidence: medium) (named from their use)
// Static-init thunk: registers AutoRegisterFactory/MovementAgent creator, guarded one-time table init, atexit dtor.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f4ee0_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f4ee0_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f4ee0_DAT_14324f418) == 0x18, "Struct_1400f4ee0_DAT_14324f418 layout");
}

extern "C" char DAT_141ac8d10[];
extern "C" char DAT_141ac8d50[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14179da50[];
extern "C" char DAT_1417b7640[];
extern "C" char DAT_14324f418[];
extern "C" void* DAT_143351130;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324f738;
extern "C" void* DAT_14324f730;

extern "C" void* MovementPlannerAgentNavmeshBounds_GetName(void);  // 14122d670
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50
extern "C" void sub_1417b7640(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f4ee0() {
    try {
        void* name = MovementPlannerAgentNavmeshBounds_GetName();
        DAT_143351130 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementPlannerAgentNavmeshBounds_MovementAgent_BSTCreateFactoryManager;
        int tls = *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08);
        if (MovementControllerAI_LoadSet_guard_2 > tls) {
            crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
            if (MovementControllerAI_LoadSet_guard_2 == -1) {
                crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
                *(unsigned long long*)((Struct_1400f4ee0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
                ((Struct_1400f4ee0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
                ((Struct_1400f4ee0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = (void*)MovementControllerAI_LoadSet_static_data_2;
                MovementControllerAI_LoadSet_static_ptr_6 = 0;
                crt_atexit(AtExit_MovementHandlerAgentTable);
                crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
            }
        }
        void* factorySlot = (void*)&DAT_143351130;
        BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)name, (long long*)&factorySlot);
        DAT_143351130 = (void*)AutoRegisterMovementAgentCreator_MovementPlannerAgentNavmeshBounds_vftable;
        MovementAgent_RegisterSaveType((char)0xF, name);
        return crt_atexit(sub_1417b7640);
    } catch (...) {
        throw;
    }
}
