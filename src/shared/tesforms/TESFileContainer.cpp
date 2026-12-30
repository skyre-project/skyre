// TESFileContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFileContainer.h
#include "types/TESFileContainer.h"
#include "types/_nested.h"
// sub_1401e2bb0 (SkyrimSE.exe 1.7.104.0): scan list (array at self[0], count u32 at +8); for each v with f(v) != 0: r = v and return v if flag
struct TESFile;
namespace {
// Struct_1401e2bb0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e2bb0_list {
    void* files;                        // 00  src: GUESS (medium)
    int numElements;                    // 08  // src: FO4_PDB (confidence: medium) (BSStaticArray<TESFile *>::uiNumElements)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401e2bb0_list) == 0x10, "Struct_1401e2bb0_list layout");
}
extern "C" bool TESFile_GetMaster(TESFile*);

// sub_1401e2bb0  name: TESFileContainer::GetMaster  // src: FO4_PDB (TESFileContainer::GetMaster, exact hash of the masked bytes, unique on both sides)
// sub_1401e2bb0 (SkyrimSE.exe 1.7.104.0): scan list (array at self[0], count u32 at +8); for each v with f(v) != 0: r = v and return v if flag
unsigned long long TESFileContainer::GetMaster(char flag /* src: GUESS (low) */) {
    SKD_FN(1401e2bb0);
    clib::TESFileContainer* self /* src: GUESS (medium) owner whose slot 0 holds the list */ = (clib::TESFileContainer*)this;
    Struct_1401e2bb0_list* list = (Struct_1401e2bb0_list*)self->array;  // src: GUESS (medium) list header: array at +0, count at +8
    unsigned long long result = 0;  // src: GUESS (medium) last matching entry
    if (list == 0) return 0;
    unsigned int index = 0;  // src: GUESS (high) loop index
    if (list->numElements != 0) {
        do {
            void* entry = (((void**)list->files))[index];  // src: GUESS (medium) list element
            if (entry != 0 && TESFile_GetMaster((TESFile*)entry) != 0) {
                result = (unsigned long long)entry;
                if (flag != 0) return result;
            }
            list = (Struct_1401e2bb0_list*)self->array;
            index++;
        } while (index < (unsigned int)list->numElements);
    }
    return result;
}
