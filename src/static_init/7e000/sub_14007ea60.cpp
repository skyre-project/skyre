// name: `dynamic initializer for 'registerPhonemeController''  // src: LE_MAP (??__EregisterPhonemeController@@YAXXZ, matched by unique string "hkPhoneme")
// sub_14007ea60 (SkyrimSE.exe 1.7.104.0, 270 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCreator<BGShkPhonemeController, BSTCreateFactoryManager<BSFixedString,BShkNonTransformController,32>>.
// Builds the key string "hkPhoneme", installs the factory vftable in the shared creator object, makes sure the
// manager's creator hash table (a thread-safe function-local static of the factory manager, at 0x1431e0de8,
// guard 0x1431e1108) is constructed, registers (key,&creator) in it, installs the final vftable, releases the
// key string, and atexit()s the destructor stub.
// The table lives at the retail address (shared with the other thunks of the same manager), so the guard is
// written out against the real symbols instead of a fresh function-local static.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14007ea60_DAT_1431e0de8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14007ea60_DAT_1431e0de8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_14007ea60_DAT_1431e0de8) == 0x320, "Struct_14007ea60_DAT_1431e0de8 layout");
}
#pragma function(memset)

extern "C" {
void* BSFixedString_ctor_b0f90(void* out, const char* s);                    // string-key ctor (returns key data ptr)
void  BSFixedString_Release(void* str);                                   // string-key dtor
void  BSTStaticHashMap_unsigned_long_long_void_Insert(void* table, void* key, void** creator, void* out) throw(...);   // table register
void  _Init_thread_header(int*);
void  _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int   atexit(void (*)());
void  dtor_141789060();                                           // table dtor stub
void  dtor_141789070();                                           // this thunk's atexit target

extern const char str_1418bc848[];                                // "hkPhoneme"
extern const char vtbl_1418bc810[];                               // factory vftable (installed during register)
extern const char vtbl_1418bc830[];                               // final creator vftable
extern const char DAT_1420b02f0[];                                // table sentinel pointer
extern const void* DAT_1431e1110;                                 // creator object (vftable slot)
extern int  DAT_1431e1108;                                        // table thread-safe-static guard
extern char DAT_1431e0de8[0x320];                                 // creator hash table (0x320 bytes)
}

extern "C" void sub_14007ea60()
{
    {
    char key[16];
    void* id = BSFixedString_ctor_b0f90(key, str_hkPhoneme);
    DAT_1431e1110 = vtbl_1418bc810;
    if (CreateFactoryInstanceFromRecord_guard > _Init_thread_epoch) {
        _Init_thread_header(&CreateFactoryInstanceFromRecord_guard);
        if (CreateFactoryInstanceFromRecord_guard == -1) {
            memset(CreateFactoryInstanceFromRecord_static_data_2, 0, sizeof(CreateFactoryInstanceFromRecord_static_data_2));
            *(unsigned long long*)((Struct_14007ea60_DAT_1431e0de8*)CreateFactoryInstanceFromRecord_static_data_2)->unk04 = 0;
            ((Struct_14007ea60_DAT_1431e0de8*)CreateFactoryInstanceFromRecord_static_data_2)->unk0C = 0;
            *(const void**)&((Struct_14007ea60_DAT_1431e0de8*)CreateFactoryInstanceFromRecord_static_data_2)->entries = CreateFactoryInstanceFromRecord_static_data;
            ((Struct_14007ea60_DAT_1431e0de8*)CreateFactoryInstanceFromRecord_static_data_2)->unk318 = 0;
            atexit(dtor_141789060);
            _Init_thread_footer(&CreateFactoryInstanceFromRecord_guard);
        }
    }
    {
        void* creator = &DAT_1431e1110;
        char out[8];
        try { BSTStaticHashMap_unsigned_long_long_void_Insert(CreateFactoryInstanceFromRecord_static_data_2, id, &creator, out); } catch (...) { throw; }
    }
    DAT_1431e1110 = vtbl_1418bc830;
    BSFixedString_Release(key);
    }
    atexit(dtor_141789070);
}
