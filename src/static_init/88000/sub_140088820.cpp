// name: RegisterPathingDoorFactory  // src: GUESS (confidence: medium) (static-init thunk; builds string id, installs factory vtables, registers creator in manager table, a)
// sub_140088820 (266 bytes): compiler-generated static-initializer thunk for a pathing-factory
// registration global (key "PathingDoor").  Resolves the class id via the string-id ctor, installs the
// factory vftable in the shared creator object, makes sure the factory manager's creator hash table
// (0x620 bytes, thread-safe function-local static of the manager) is constructed, registers
// (id, &creator) in it, installs the final vftable, and atexit()s this thunk's destructor stub.
// The table + guard live at the retail addresses (shared with sibling thunks), so the guard is written
// out against the real symbols rather than a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140088820_DAT_1431ed308: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140088820_DAT_1431ed308 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;          // 618
};
static_assert(sizeof(Struct_140088820_DAT_1431ed308) == 0x620, "Struct_140088820_DAT_1431ed308 layout");
}
#pragma function(memset)

extern "C" {
void BSCRC32_GenerateCRC_e2240(void* out, const char* name, int flag);     // string-id ctor
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int  atexit(void (*)());
void dtor_14178dcf0();
void dtor_14178dd00();
void BSScatterTable_Insert_e1da0(void* table, void* id, void** creator, void* out);
extern const char DAT_1418dd5c0[];
extern const char vtbl_1418dd1d8[];
extern const char vtbl_1418dd1f8[];
extern const char DAT_1420b32b0[];
extern const void* DAT_1431ed930;
extern int  DAT_1431ed928;
extern char DAT_1431ed308[0x620];

}

extern "C" void sub_140088820()
{
    {
    unsigned k8[2];
    BSCRC32_GenerateCRC_e2240(k8, str_PathingDoor, 0);
    int id = (int)k8[0];
    DAT_1431ed930 = vtbl_1418dd1d8;
    if (ResolveKeyedHandler_guard > _Init_thread_epoch) {
        _Init_thread_header(&ResolveKeyedHandler_guard);
        if (ResolveKeyedHandler_guard == -1) {
            memset(ResolveKeyedHandler_static_data_2, 0, sizeof(ResolveKeyedHandler_static_data_2));
            *(unsigned long long*)((Struct_140088820_DAT_1431ed308*)ResolveKeyedHandler_static_data_2)->unk04 = 0;
            ((Struct_140088820_DAT_1431ed308*)ResolveKeyedHandler_static_data_2)->unk0C = 0;
            *(const void**)&((Struct_140088820_DAT_1431ed308*)ResolveKeyedHandler_static_data_2)->entries = ResolveKeyedHandler_static_data;
            ((Struct_140088820_DAT_1431ed308*)ResolveKeyedHandler_static_data_2)->unk618 = 0;
            atexit(dtor_14178dcf0);
            _Init_thread_footer(&ResolveKeyedHandler_guard);
        }
    }
    void* creator = &DAT_1431ed930;
    try { BSScatterTable_Insert_e1da0(ResolveKeyedHandler_static_data_2, &id, &creator, k8); } catch (...) { throw; }
    DAT_1431ed930 = vtbl_1418dd1f8;
    }
    atexit(dtor_14178dd00);
}
