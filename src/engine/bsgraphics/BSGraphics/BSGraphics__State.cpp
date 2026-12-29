// BSGraphics__State: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__State.h
#include "types/BSGraphics__State.h"
#include "types/NiCamera.h"
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_BSGraphics__State_cameraDataCache_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSGraphics__State_cameraDataCache_data_el {
    unsigned char unk00[0x290];  // 00
};
}
extern "C" void BSGraphics_State_UpdateCameraState(void* self, const char* a2, const void* a3, unsigned int a4);  // 14101e7f0
extern "C" char DAT_1420d0520[];

// sub_14101c660  name: BSGraphics::State::SetCameraData  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14101c660: finds the cached transform record for (a2, a3 & 1) in the 0x290-byte-stride array at
// a1+0xb8 (count at +0xc8). On a miss it fills the shared scratch record at 0x1420d0520 via sub_14101e4e0
// (flag 0x200 of a3 selects the a5 variant) and uses that. Then tail-calls sub_14101e7f0(a1, rec, a2+0x174, a3).
void BSGraphics__State::SetCameraData(NiCamera* key /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14101c660);
    char* rec = 0;  // src: GUESS (high) cached record found in the array
    unsigned long long count = this->cameraDataCache.size;  // src: GUESS (high) record count at +0xc8
    if (!(unsigned int)count)
        goto LABEL_9;
    {
        char* cur = (char*)this->cameraDataCache.data;  // src: GUESS (high) array base at +0xb8
        char* end = (char*)&((Struct_BSGraphics__State_cameraDataCache_data_el*)cur)[count];  // src: GUESS (high) one past the last record
        if (cur != end) {
            while (*(char**)cur != ((char*)key) || (unsigned char)cur[0x284] != (unsigned char)(flags & 1)) {
                cur += 0x290;
                if (cur == end)
                    goto LABEL_8;
            }
            rec = cur;
        }
    }
LABEL_8:
    if (!rec) {
    LABEL_9:
        // Cache miss: build the record in the shared scratch slot.
        rec = g_BSGraphics_State_SetCameraData_data;
        this->FillCameraTransformRecord(g_BSGraphics_State_SetCameraData_data, key, flags & 1, (flags & 0x200) != 0);
    }
    // Pass the camera's port rect (offset 0x174) as the transform source.
    BSGraphics_State_UpdateCameraState(this, rec, key->port, flags);
}
