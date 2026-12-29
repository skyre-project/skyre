// name: BSShaderPropertyLightData::RemoveGeometryFromLights  // src: COMMUNITY (CrashLogger; the code agrees: removes geometry from each light in property list, dropping entries)
// sub_141568f90 -- remove every entry of the pointer array (data, size@+0x10, cursor@+0x18) after calling sub_141569cc0(entry+0x18,
// key, 0) on it, resetting the cursor to -1 each time.
#include "types/BSGeometry.h"
struct BSGeometry;

namespace {
// Struct_141568f90_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSShaderPropertyLightData at the same offsets
struct Struct_141568f90_arr {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int lightListFence;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141568f90_arr) == 0x20, "Struct_141568f90_arr layout");
}
extern "C" void NiTListBase_Remove(void*, BSGeometry*, void*);  // 141569cc0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void sub_141568f90(Struct_141568f90_arr* arr /* src: GUESS (medium) */, BSGeometry* key /* src: GUESS (medium) */) {
    long long* it;  // src: GUESS (medium) current entry pointer, starts at data
    if ((int)arr->unk10 == 0)
        it = 0;
    else
        it = (long long*)arr->unk00;
    if (key != nullptr) {
        for (;;) {
            long long* end;  // src: GUESS (medium) one past the last entry
            if (arr->unk10 == 0)
                end = 0;
            else
                end = &((long long*)arr->unk00)[(unsigned long long)arr->unk10];
            if (it == end) break;
            NiTListBase_Remove((void*)(*it + 0x18), key, 0);
            unsigned long long idx = ((long long)it - arr->unk00) >> 3;  // src: GUESS (medium) index of current entry
            unsigned t = arr->unk10 - (unsigned)idx - 1;  // src: GUESS (low) entries after current
            unsigned k = 1;  // src: GUESS (low) number of entries to move, capped by t
            if (t < k) k = t;
            BSTArrayBase_MoveItems(&arr->unk10, (void*)arr->unk00, idx, arr->unk10 - k, k, 8);
            (arr->unk10)--;
            if (arr->unk10 == 0) {
                it = 0;
                arr->lightListFence = 0xffffffff;
            } else {
                arr->lightListFence = 0xffffffff;  // cursor reset to -1
                it = &((long long*)arr->unk00)[(idx & 0xffffffff)];
            }
        }
    }
}
