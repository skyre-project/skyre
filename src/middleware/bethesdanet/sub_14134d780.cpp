// name: bnet::Mods::DeleteCollectionResponse  // src: GUESS (confidence: medium) (Guarded dispatch: if a1 non-null, init two subobjects, run bnet::Mods::CollectionInfo::~CollectionInfo, then optional global hook(a1))
// Guarded dispatch: if a1 non-null, init two subobjects, run sub_14134e120, then optional global hook(a1).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14134d780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134d780_a1 {
    unsigned char _pad_0[0xED0];
    unsigned char accountRecord[0x5A8];        // ED0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char mediaList[0x8];         // 1478  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134d780_a1) == 0x1480, "Struct_14134d780_a1 layout");
}
extern "C" void bnet_Mods_MediaList_clear(char* self);  // 14134dea0
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void* bnet_Mods_CollectionInfo_dtor(char* self);  // 14134e120
extern "C" char DAT_143356368[];
extern "C" void* DAT_143356370;

extern "C" void* sub_14134d780(Struct_14134d780_a1* collection /* src: GUESS (low) */) {
    void* result = 0;
    if (collection) {
        bnet_Mods_MediaList_clear((char*)&collection->mediaList);
        bnet_AccountRecord_dtor((char*)&collection->accountRecord);
        result = bnet_Mods_CollectionInfo_dtor((char*)collection);
        if (*(unsigned long long*)g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(char*))result)((char*)collection);
        }
    }
    return result;
}
