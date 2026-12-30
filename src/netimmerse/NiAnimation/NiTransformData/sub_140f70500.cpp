// name: NiTransformData::LoadBinary  // src: FO4_PDB (NiTransformData::LoadBinary, vttail_end sim 0.72)
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiTransformData.h"
#include <math.h>
// sub_140f70500: stream-deserialize three typed data blocks and sanitize float values in the third block
#include <stdint.h>

namespace {
// Struct_140f70500_buf: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140f70500_buf {
    unsigned char _pad_0[0x4];
    float keyValue;  // 04  src: GUESS (medium)
};
}

extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiTransformData_ReplaceScaleAnim(NiTransformData* self, void* a2, int a3, int a4);  // 140f70ed0

extern "C" __declspec(dllimport) int __cdecl _isnan(double);
extern "C" __declspec(dllimport) int __cdecl _finite(double);

extern "C" void*(__fastcall* DAT_14331de00[])(void*, unsigned int);
extern "C" void*(__fastcall* DAT_14331de30[])(void*, unsigned int);
extern "C" __int64(__fastcall* DAT_14331de60[])(void*, unsigned int);

extern "C" void(__fastcall* DAT_14331ea60[])(void*, unsigned int, unsigned int);
extern "C" void(__fastcall* DAT_14331ea90[])(void*, unsigned int, unsigned int);
extern "C" void(__fastcall* DAT_14331eac0[])(__int64, unsigned int, unsigned int);

extern "C" unsigned char DAT_14331eb80[];
extern "C" unsigned char DAT_14331eb86[];
extern "C" unsigned char DAT_14331eb8c[];

namespace {
struct StreamObj {
    char pad0[0x8];
    unsigned int totalRead;
    char padC[0x4];
    unsigned int(__fastcall* readFn)(StreamObj*, void*, unsigned int, unsigned int*, unsigned int);
};
// Opaque_140f70500_keys1: an object the code only passes on, never accesses (the first key block); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140f70500_keys1;
// Opaque_140f70500_keys2: an object the code only passes on, never accesses (the second key block); src: SHAPE (opaque placeholder, class not known)
struct Opaque_140f70500_keys2;
}  // namespace
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void sub_140f70500(NiTransformData* self, NiStream* stream /* src: GUESS (high) */) {
    unsigned int count;  // src: GUESS (medium)
    unsigned int elemSize;  // src: GUESS (medium)
    int typeIdx;  // src: GUESS (medium)

    NiObject_LoadBinary();

    StreamObj* s = (StreamObj*)stream->iStr;  // src: GUESS (medium)
    elemSize = 4;
    s->totalRead += s->readFn(s, &count, 4, &elemSize, 1);
    if (count > 0) {
        // block 1: read element type, allocate, then hand to SetDataSlot
        s = (StreamObj*)stream->iStr;
        elemSize = 4;
        unsigned int r = s->readFn(s, &typeIdx, 4, &elemSize, 1);  // src: GUESS (medium)
        s64 idx = typeIdx;  // src: GUESS (medium)
        s->totalRead += r;
        unsigned char stride = g_NiRotData_LoadBinary_data[idx];  // src: GUESS (medium)
        Opaque_140f70500_keys1* buf = (Opaque_140f70500_keys1*)g_NiTransformData_LoadBinary_data_2[idx](stream, count);  // src: GUESS (medium)
        g_NiTransformData_LoadBinary_data_4[idx]((__int64)buf, count, stride);
        self->ReplaceRotAnim((__int64)buf, count, idx);
    }

    s = (StreamObj*)stream->iStr;
    elemSize = 4;
    s->totalRead += s->readFn(s, &count, 4, &elemSize, 1);
    if (count > 0) {
        // block 2: same layout as block 1, handed to SetKeyPayload
        s = (StreamObj*)stream->iStr;
        elemSize = 4;
        unsigned int r = s->readFn(s, &typeIdx, 4, &elemSize, 1);  // src: GUESS (medium)
        s64 idx = typeIdx;  // src: GUESS (medium)
        s->totalRead += r;
        unsigned char stride = g_NiTransformData_SetPosAnim_data[idx];  // src: GUESS (medium)
        Opaque_140f70500_keys2* buf = (Opaque_140f70500_keys2*)g_NiTransformData_LoadBinary_data[idx](stream, count);  // src: GUESS (medium)
        g_NiTransformData_LoadBinary_data_3[idx](buf, count, stride);
        self->ReplacePosAnim(buf, count, idx);
    }

    s = (StreamObj*)stream->iStr;
    elemSize = 4;
    s->totalRead += s->readFn(s, &count, 4, &elemSize, 1);
    if (count > 0) {
        // block 3: same layout, handed to SetSlotHandler, then floats are sanitized
        s = (StreamObj*)stream->iStr;
        elemSize = 4;
        unsigned int r = s->readFn(s, &typeIdx, 4, &elemSize, 1);  // src: GUESS (medium)
        s64 idx = typeIdx;  // src: GUESS (medium)
        s->totalRead += r;
        unsigned char stride = NiAnimationKey_ms_keysizes[idx];  // src: GUESS (medium)
        char* buf = (char*)g_NiUVData_LoadBinary_data[idx](stream, count);  // src: GUESS (medium)
        NiAnimationKey_ms_fillderived[idx](buf, count, stride);
        NiTransformData_ReplaceScaleAnim(self, buf, count, idx);

        // Replace float values that are FLT_MAX, NaN or infinite with 0.
        unsigned int fltMaxBits = 0x7F7FFFFFu;  // src: GUESS (medium)
        float fltMax = *(float*)&fltMaxBits;  // src: GUESS (medium)
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium)
            float val = ((Struct_140f70500_buf*)((char*)buf + i * (unsigned int)stride))->keyValue;  // src: GUESS (medium)
            if (val == fltMax || _isnan(val) || !_finite(val)) {
                *(unsigned int*)&((Struct_140f70500_buf*)((char*)buf + i * (unsigned int)stride))->keyValue = 0;
            }
        }
    }
}
