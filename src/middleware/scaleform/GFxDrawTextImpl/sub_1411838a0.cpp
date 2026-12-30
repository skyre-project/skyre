// name: GFxDrawTextImpl::SetFilters  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.688; declared void GFxDrawTextImpl::SetFilters(GFxDrawText::Filter const *,unsigned __int64))
#include "types/GFxDrawText__Filter.h"
#include "types/BSScaleformTextFieldData.h"
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1411838a0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411838a0_rec {
    unsigned char _pad_0[0x4];
    float blurX;                        // 04  src: GUESS (medium)
    float blurY;                        // 08  src: GUESS (medium)
    float strength;                        // 0C  src: GUESS (medium)
    unsigned int color;                 // 10  src: GUESS (low)
    unsigned char shadowFlags;                // 14  src: GUESS (medium)
    unsigned char _pad_15[0x3];
    float angle;                        // 18  src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411838a0_rec) == 0x20, "Struct_1411838a0_rec layout");
}

namespace {
// Struct_1411838a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411838a0_dst {
    unsigned char _pad_0[0x198];
    unsigned char unk198;               // 198
    unsigned char unk199;               // 199
    unsigned char unk19A;               // 19A
    unsigned char unk19B;               // 19B
    unsigned char unk19C;               // 19C
    unsigned char unk19D;               // 19D
    unsigned char unk19E;               // 19E
    unsigned char unk19F;               // 19F
    unsigned char unk1A0;               // 1A0
    unsigned char _pad_1A1[0x1];
    short unk1A2;                       // 1A2
    short unk1A4;                       // 1A4
    short unk1A6;                       // 1A6
    short unk1A8;                       // 1A8
    unsigned char _pad_1AA[0x2];
    unsigned int unk1AC;                // 1AC
    unsigned int unk1B0;                // 1B0
    unsigned char _pad_1B4[0x4];
};
static_assert(sizeof(Struct_1411838a0_dst) == 0x1B8, "Struct_1411838a0_dst layout");
}
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a2f218[];
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee
namespace {
#pragma pack(push, 1)
struct PackedFilter {
    unsigned char blurX;                // +0x00
    unsigned char blurY;                // +0x01
    unsigned char blurStrength;         // +0x02
    unsigned char shadowFlags;          // +0x03
    unsigned char shadowBlurX;          // +0x04
    unsigned char shadowBlurY;          // +0x05
    unsigned char shadowStrength;       // +0x06
    unsigned char shadowAlpha;          // +0x07
    unsigned char b8;                   // +0x08
    unsigned char pad9;                 // +0x09
    short angle;                        // +0x0a
    short distance;                     // +0x0c
    short offX;                         // +0x0e
    short offY;                         // +0x10
    short pad12;                        // +0x12
    unsigned color;                     // +0x14
    unsigned d18;                       // +0x18
};
#pragma pack(pop)
// retail rsp+0x20: {vtable, refcount = 1}, the packed block follows at rsp+0x30
struct LocalState {
    void* vt;
    int refCount;
    int pad;
    PackedFilter f;
};
__forceinline unsigned char ToFixed(float v /* src: GUESS (high) */) {
    long long c = v * 16.0f + 0.5f;  // src: GUESS (medium)
    unsigned e = c;  // src: GUESS (medium)
    unsigned r = 0xff;  // src: GUESS (medium)
    if (e < 0xff)
        r = (unsigned char)e;
    return r;
}
__forceinline unsigned char StrengthToFixed(float v /* src: GUESS (high) */) {
    long long c = (v / 100.0f) * 16.0f + 0.5f;  // src: GUESS (medium)
    unsigned e = c;  // src: GUESS (medium)
    unsigned r = 0xff;  // src: GUESS (medium)
    if (e < 0xff)
        r = (unsigned char)e;
    return r;
}
}

// A default packed block is built on the stack (inside a small ref-counted local, vtable 0x141a2f218), each record
// overrides its part, and the block is copied field by field to target+0x198. Blur sizes are 4-bit fixed point
// (x16, rounded, clamped to 255), strength is percent/100 in the same format, the shadow angle and distance are kept
// in tenths of a degree / twentieths and also as a cos/sin offset pair.
extern "C" void sub_1411838a0(GFxDrawTextImpl* self, GFxDrawText__Filter* filters /* src: GUESS (high) */, unsigned long long count /* src: GUESS (high) */) {
    LocalState st;  // src: GUESS (high)
    st.refCount = 1;
    st.f.blurX = 0x00;
    st.f.blurY = 0x00;
    st.f.blurStrength = 0x10;
    st.f.shadowFlags = 0x80;
    st.f.shadowBlurX = 0x40;
    st.f.shadowBlurY = 0x40;
    st.f.shadowStrength = 0x10;
    st.f.shadowAlpha = 0xff;
    st.vt = GFxTextFilter_vftable;
    st.f.angle = 0x1c2;
    st.f.distance = 0x50;
    st.f.offX = 0x39;
    st.f.offY = 0x39;
    st.f.color = 0;
    st.f.d18 = 0;
    st.f.b8 = 0;

    if (count) {
        Struct_1411838a0_rec* rec = (Struct_1411838a0_rec*)filters;  // src: GUESS (high)
        do {
            int type = *(int*)rec;  // src: GUESS (high)
            if (type == 1) {
                st.f.blurX = ToFixed(rec->blurX);
                st.f.blurY = ToFixed(rec->blurY);
                st.f.blurStrength = StrengthToFixed(rec->strength);
            } else if (type == 2) {
                st.f.shadowFlags = rec->shadowFlags;
                float dist = rec->distance * 20.0f;  // src: GUESS (medium)
                st.f.shadowBlurX = ToFixed(rec->blurX);
                st.f.shadowBlurY = ToFixed(rec->blurY);
                st.f.shadowStrength = StrengthToFixed(rec->strength);
                float ang = rec->angle * 10.0f;  // src: GUESS (medium)
                unsigned color = rec->color;  // src: GUESS (high)
                st.f.color = color;
                st.f.shadowAlpha = color >> 24;
                int angI = ang;  // src: GUESS (medium)
                int distI = dist;  // src: GUESS (medium)
                st.f.angle = angI;
                st.f.distance = distI;
                float angRad = (float)(int)(short)angI;  // src: GUESS (low)
                float distF = (float)(int)(short)distI;  // src: GUESS (low)
                angRad = angRad * 3.1415927f / 1800.0f;
                st.f.offX = (short)(int)(crt_cosf(angRad) * distF);
                st.f.offY = (short)(int)(crt_sinf(angRad) * distF);
            } else if (type == 3) {
                st.f.shadowFlags = rec->shadowFlags;
                *(unsigned*)&st.f.angle = 0;  // retail zeroes angle and distance with one dword store
                st.f.shadowBlurX = ToFixed(rec->blurX);
                st.f.shadowBlurY = ToFixed(rec->blurY);
                st.f.shadowStrength = StrengthToFixed(rec->strength);
                unsigned color = rec->color;  // src: GUESS (high)
                st.f.shadowAlpha = color >> 24;
                st.f.color = color;
                // retail really calls cosf(0) / sinf(0) and multiplies by 0
                st.f.offX = (short)(int)(crt_cosf(0.0f) * 0.0f);
                st.f.offY = (short)(int)(crt_sinf(0.0f) * 0.0f);
            }
            ++rec;
            --count;
        } while (count);
    }

    BSScaleformTextFieldData* dst = (BSScaleformTextFieldData*)((self->docView));  // src: GUESS (high)
    dst->unk198 = st.f.blurX;
    dst->unk199 = st.f.blurY;
    dst->unk19A = st.f.blurStrength;
    dst->unk19B = st.f.shadowFlags;
    dst->unk19C = st.f.shadowBlurX;
    dst->unk19D = st.f.shadowBlurY;
    dst->unk19E = st.f.shadowStrength;
    dst->unk19F = st.f.shadowAlpha;
    dst->unk1A0 = st.f.b8;
    dst->unk1A2 = st.f.angle;
    dst->unk1A4 = st.f.distance;
    dst->unk1A6 = st.f.offX;
    dst->unk1A8 = st.f.offY;
    dst->unk1AC = st.f.color;
    dst->unk1B0 = st.f.d18;
    GRefCountImplCore_dtor_f3100((void**)&st);
}
