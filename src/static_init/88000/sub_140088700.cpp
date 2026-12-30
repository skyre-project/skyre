// name: RegisterPathingCellFactory  // src: GUESS (confidence: medium) (static init registers "PathingCell" id and creator in factory manager hash table, then atexit)
// sub_140088700 (280 bytes): compiler-generated static-initializer thunk for a pathing-factory
// registration global (key "PathingCell").  Resolves the class id via the string-id ctor, installs the
// factory vftable in the shared creator object, makes sure the factory manager's creator hash table
// (0x620 bytes, thread-safe function-local static of the manager) is constructed, registers
// (id, &creator) in it, installs the final vftable, and atexit()s this thunk's destructor stub.
// The table + guard live at the retail addresses (shared with sibling thunks), so the guard is written
// out against the real symbols rather than a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140088700_DAT_1431eccc8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140088700_DAT_1431eccc8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_140088700_DAT_1431eccc8) == 0x620, "Struct_140088700_DAT_1431eccc8 layout");
}
#pragma function(memset)

extern "C" {
void BSCRC32_GenerateCRC_e2240(void* out, const char* name, int flag);     // string-id ctor
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int  atexit(void (*)());
void dtor_14178dcd0();
void dtor_14178dce0();
void BSTHashMap_u32_u64_insert_or_assign_e05d0(void* table, void* id, void** creator, void* out);
extern const char DAT_1418dd180[];
extern const char vtbl_1418dcfc8[];
extern const char vtbl_1418dcfe8[];
extern const char DAT_1420b32ac[];
extern const void* DAT_1431ed2f0;
extern int  DAT_1431ed2e8;
extern char DAT_1431eccc8[0x620];
extern int DAT_1431ed2f8;
}

extern "C" void sub_140088700()
{
    if (PathingCell_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&PathingCell_GetClassType_icrc, str_PathingCell, 0);
    {
        char out[8];
        int id = PathingCell_GetClassType_icrc;
        g_AutoRegisterCreator_BSTSmartPointerPathingFactoryManager_BSPathingCell_64 = vtbl_1418dcfc8;
        if (BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard > _Init_thread_epoch) {
            _Init_thread_header(&BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard);
            if (BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard == -1) {
                memset(BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2, 0, sizeof(BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2));
                *(unsigned long long*)((Struct_140088700_DAT_1431eccc8*)BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2)->unk04 = 0;
                ((Struct_140088700_DAT_1431eccc8*)BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2)->unk0C = 0;
                *(const void**)&((Struct_140088700_DAT_1431eccc8*)BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2)->entries = BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data;
                ((Struct_140088700_DAT_1431eccc8*)BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2)->unk618 = 0;
                atexit(dtor_14178dcd0);
                _Init_thread_footer(&BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard);
            }
        }
        void* creator = &g_AutoRegisterCreator_BSTSmartPointerPathingFactoryManager_BSPathingCell_64;
        try { BSTHashMap_u32_u64_insert_or_assign_e05d0(BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2, &id, &creator, out); } catch (...) { throw; }
    }
    g_AutoRegisterCreator_BSTSmartPointerPathingFactoryManager_BSPathingCell_64 = vtbl_1418dcfe8;
    atexit(dtor_14178dce0);
}
