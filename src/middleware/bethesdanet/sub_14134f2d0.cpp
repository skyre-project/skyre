// name: bnet::Mods::DeleteContentResponse  // src: GUESS (confidence: medium) (null-guarded teardown of subobjects at +0xAB38/+0xAA18/+0xA0F8/+0x5CF8/+0x5750, then optional DAT_143356370(this) hook)
// sub_14134f2d0: null-guarded teardown of subobjects at +0xAB38/+0xAA18/+0xA0F8/+0x5CF8/+0x5750, then optional DAT_143356370(this) hook.
#include "global_names.h"  // global names

namespace {
// Struct_14134f2d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134f2d0_a1 {
    unsigned char _pad_0[0x5750];
    unsigned char account[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x4400];      // 5CF8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherEntries[0x920];       // A0F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lists[0x120];       // AA18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char items[0x8];         // AB38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14134f2d0_a1) == 0xAB40, "Struct_14134f2d0_a1 layout");
}
extern "C" void std_vector_dtor_4fe40(char* self);  // 14134fe40
extern "C" long long std_vector_dtor_6e7a0(char* self);  // 14126e7a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_FixedVector_dtor_6dfc0(char* self);  // 14126dfc0
extern "C" void bnet_FixedVector_dtor_6df90(char* self);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void* bnet_Mods_ContentBase_dtor(char* self);  // 14126eab0
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_14134f2d0(Struct_14134f2d0_a1* content /* src: GUESS (medium) */) {
    void* result = content;
    if (content) {
        std_vector_dtor_4fe40((char*)&content->items);
        CRT_EHVectorDestructorIterator(&content->lists, 0x18, 0xC, (void (*)(void*))std_vector_dtor_6e7a0);
        bnet_FixedVector_dtor_6dfc0((char*)&content->otherEntries);
        bnet_FixedVector_dtor_6df90((char*)&content->entries);
        bnet_AccountRecord_dtor((char*)&content->account);
        result = bnet_Mods_ContentBase_dtor((char*)content);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return g_bnet_ModDetails_dtor_ptr(content);
        }
    }
    return result;
}
