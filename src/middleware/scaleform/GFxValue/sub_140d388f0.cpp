// name: GFxASCharacter::SetStandardMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared bool GFxASCharacter::SetStandardMember(GFxASCharacter::StandardMember,GASValue const &,bool))
// sub_140d388f0 -- Scaleform GFx AS2 character: SetStandardMember(this, propIndex, value, checkIndex).
// Handles the numbered display properties (_x, _y, _xscale, _yscale, _alpha, _visible, _width, _height,
// _rotation, _name, _focusrect, _quality, filters, ...): rebuilds the 2x3 matrix at this+0x58 from the
// geometry cache at *(this+0xd8) (int x/y twips, double xscale/yscale/rotation, original matrix @+0x20).
// Reconstructed from retail asm (1.7.104.0): float/double conversion points follow the asm (cvtpd2ps etc.).
#include "types/GString__DataDesc.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_cacheMatrix_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_cacheMatrix_a1 {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
    unsigned char _pad_64[0x8];
    float unk6C;  // 6C
    unsigned char _pad_70[0x68];
    char* unkD8;  // D8
};
}

namespace {
// Struct_commitMatrix_a1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_commitMatrix_a1 {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    float unk68;                        // 68
    float unk6C;                        // 6C
};
}

namespace {
// Struct_thisMatrix_a1: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_thisMatrix_a1 {
    unsigned char _pad_0[0x58];
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
};
}

namespace {
// Struct_setSize_a1: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_setSize_a1 {
    unsigned char _pad_0[0xD8];
    char* unkD8;  // D8
};
}

namespace {
// Struct_cacheMatrix_cacheMatrix: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_cacheMatrix_cacheMatrix {
    unsigned char _pad_0[0x20];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
};
}

namespace {
// Struct_setSize_xD8: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_setSize_xD8 {
    unsigned char _pad_0[0x8];
    double unk08;                       // 08
    double unk10;                       // 10
    double unk18;                       // 18
};
}

namespace {
// Struct_setSize_setSize: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_setSize_setSize {
    unsigned char _pad_0[0x8];
    double unk08;                       // 08
    double unk10;                       // 10
    double unk18;                       // 18
};
}

namespace {
// Struct_140d388f0_a1: the fields this code uses; src: SHAPE (30 accesses, class not known)
struct Struct_140d388f0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x38];  // +18  src: GUESS (low)
    float alpha;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x7C];
    char* nameHandle;                        // D0  src: GUESS (medium)
    char* geomData;                        // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x8];
    unsigned int stateFlags;                 // E8  src: GUESS (low)
    unsigned short unkEC;               // EC
    unsigned char _pad_EE[0xA];
    char* filters;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_xD8: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d388f0_xD8 {
    unsigned char _pad_0[0x8];
    double xScale;                       // 08  src: GUESS (medium)
    double yScale;                       // 10  src: GUESS (medium)
    double rotation;                       // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_140d388f0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d388f0_140d388f0 {
    unsigned char _pad_0[0x8];
    double xScale;                       // 08  src: GUESS (medium)
    double yScale;                       // 10  src: GUESS (medium)
    double rotation;                       // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_a1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d388f0_a1_b {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_g2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d388f0_g2 {
    unsigned char _pad_0[0x8];
    double xScale;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_140d388f0_3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d388f0_140d388f0_3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d388f0_ret {
    unsigned char _pad_0[0x25E0];
    unsigned int movieFlags;  // 25E0  src: GUESS (low)
};
}

namespace {
// Struct_140d388f0_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d388f0_a2 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d388f0_f: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d388f0_f {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x48];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char filterDesc[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d388f0_f) == 0x70, "Struct_140d388f0_f layout");
}

namespace {
// Struct_140d388f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d388f0_o {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_28[0x48];
    char* elements;                        // 70  src: GUESS (medium)
    int elementCount;                          // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d388f0_o) == 0x80, "Struct_140d388f0_o layout");
}

namespace {
// Struct_140d388f0_nm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d388f0_nm {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d388f0_nm) == 0x18, "Struct_140d388f0_nm layout");
}

extern "C" char DAT_143275ae0[];  // global GMemory heap pointer
extern "C" char DAT_1420cd0b0[];  // property name table {const char* name; ...} x16 B
extern "C" char DAT_1420cd7f8[];  // _quality name table (const char*[])

extern "C" long long GFxLogBase_GFxCharacter_LogScriptError(char* logBase, const char* format, ...);  // 140d36170
extern "C" void GASEnvironment_LogScriptWarning(char* self, const char* pfmt, ...);  // 140d2bd90
extern "C" double GASValue_ToNumber(char* v, char* env);  // 140d0e090
extern "C" bool Scaleform_GFx_NumberUtil_IsNaN(double d);  // 140d0d400
extern "C" bool GASValue_ToBool(char* v, char* env);  // 140d0dde0
extern "C" char* GASValue_ToObject(char* v, char* env);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, void* out, char* env, int base, char noMeta);  // 140d0ead0
extern "C" void GASStringNode_ReleaseNode(char* s);  // 140d0a7e0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" bool GMatrix2D_IsValid(const float* m);  // 140d03970
extern "C" double GMatrix2D_GetRotation(const float* m);  // 140d038e0: rotation
extern "C" double GMatrix2D_GetXScale(const float* m);  // 140d03910: x scale
extern "C" double GMatrix2D_GetYScale(const float* m);  // 140d03940: y scale
extern "C" void GFxASCharacter_MatrixScaleAndRotate2x2(float* m, float sx, float sy, float rot);  // 140d33270
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" char* GFxASCharacter_CreateCharacterHandle(char* p);  // 140d31c90
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" long long GArray_GFxFilterDesc_PushBack(unsigned long long* self, char* a2);  // 140d36980
extern "C" unsigned long long* GArray_GFxFilterDesc_ctor(unsigned long long* pheapAddr, unsigned long long* source);  // 140d301c0
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" float crt_sinf(float x);  // 1415a98ee: sinf
extern "C" double crt_floor(double x);  // 1415a9a6e: floor
extern "C" double crt_fmod(double x, double y);  // 1415a9a74: fmod

namespace {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long i64;
typedef unsigned long long u64;

template <class T>
inline T& F(void* p, i64 off) { return *(T*)((char*)p + off); }
inline void* vfn(void* o, int off) { return (*(void***)o)[off / 8]; }
inline void vcall40(char* a1) { ((void (*)(char*, i64))vfn(a1, 0x40))(a1, 0); }
inline char* vcallE0(char* a1) { return ((char* (*)(char*))vfn(a1, 0xE0))(a1); }
inline char* vcallA8(char* a1) { return ((char* (*)(char*))vfn(a1, 0xA8))(a1); }
inline bool isNegInf(double d) { return *(i64*)&d == (i64)0xFFF0000000000000ull; }
inline bool isPosInf(double d) { return *(i64*)&d == 0x7FF0000000000000LL; }
inline bool unsetOrNan(char* a3, double d) { return !*a3 || *a3 == 0xA || Scaleform_GFx_NumberUtil_IsNaN(d); }

const double kPi = 3.141592653589793;

// local copy of the display matrix: original matrix from the geometry cache with this' translation
inline void cacheMatrix(char* a1, float* m) {
    char* g = ((Struct_cacheMatrix_a1*)a1)->unkD8;
    m[0] = ((Struct_cacheMatrix_cacheMatrix*)g)->unk20;
    m[1] = ((Struct_cacheMatrix_cacheMatrix*)g)->unk24;
    m[2] = ((Struct_cacheMatrix_cacheMatrix*)g)->unk28;
    m[3] = ((Struct_cacheMatrix_cacheMatrix*)g)->unk2C;
    m[4] = ((Struct_cacheMatrix_cacheMatrix*)g)->unk30;
    m[5] = ((Struct_cacheMatrix_a1*)a1)->unk6C;
    m[2] = ((Struct_cacheMatrix_a1*)a1)->unk60;
}
inline void commitMatrix(char* a1, float* m) {
    *(u64*)&((Struct_commitMatrix_a1*)a1)->unk58 = *(u64*)&m[0];
    F<u64>(a1, 0x60) = *(u64*)&m[2];
    ((Struct_commitMatrix_a1*)a1)->unk68 = m[4];
    ((Struct_commitMatrix_a1*)a1)->unk6C = m[5];
}
inline void thisMatrix(char* a1, float* m) {
    m[0] = ((Struct_thisMatrix_a1*)a1)->unk58;
    m[1] = ((Struct_thisMatrix_a1*)a1)->unk5C;
    m[2] = ((Struct_thisMatrix_a1*)a1)->unk60;
    m[3] = ((Struct_thisMatrix_a1*)a1)->unk64;
    m[4] = ((Struct_thisMatrix_a1*)a1)->unk68;
    m[5] = F<float>(a1, 0x6C);
}

// _width / _height
char setSize(char* a1, char* a3, char* env, bool height) {
    double d = GASValue_ToNumber(a3, env);
    if (unsetOrNan(a3, d)) return 1;
    if (isNegInf(d)) return 1;
    if (isPosInf(d)) d = 0.0;
    vcall40(a1);
    alignas(16) float m[6];  // rbp-0x48 / rbp-0x30
    alignas(16) float mr[6];  // rbp+0x60 / rbp+0x78
    cacheMatrix(a1, m);
    for (int i = 0; i < 6; ++i) mr[i] = m[i];
    float rot = ((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk18 * kPi / 180.0 - GMatrix2D_GetRotation(m);
    float c = crt_cosf(rot);
    float s = crt_sinf(rot);
    alignas(16) float r[6];  // rbp+0x90 / rbp+0xa8
    r[0] = c;
    r[1] = -s;
    r[3] = s;
    r[4] = c;
    r[2] = 0.0f;
    r[5] = 0.0f;
    float k = 0.0f;
    GMatrix2D_Append(mr, r);
    alignas(16) float rect[4];
    float* b = ((float* (*)(char*, float*, float*))vfn(a1, 0x68))(a1, rect, mr);
    float ext = height ? b[3] - b[1] : b[2] - b[0];
    if ((float)fabs(ext) > 0.000001f) k = (float)(d * 20.0) / ext;
    char* g;
    if (!height) {
        double sx = GMatrix2D_GetXScale(m);
        double nx = (double)k * sx * 100.0;
        ((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk08 = nx;
        if (sx == 0.0) {
            sx = 1.0;
            nx = 0.0;
        }
        g = ((Struct_setSize_a1*)a1)->unkD8;
        double rr = ((Struct_setSize_setSize*)g)->unk18 * kPi / 180.0;
        double syv = GMatrix2D_GetYScale(m) * 100.0;
        double rt = GMatrix2D_GetRotation(m);
        GFxASCharacter_MatrixScaleAndRotate2x2(m, fabs(nx / (sx * 100.0)), fabs(((Struct_setSize_setSize*)g)->unk10 / syv), rr - rt);
    } else {
        double sy = GMatrix2D_GetYScale(m);
        double ny = (double)k * sy * 100.0;
        ((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk10 = ny;
        if (sy == 0.0) {
            sy = 1.0;
            ny = 0.0;
        }
        g = ((Struct_setSize_a1*)a1)->unkD8;
        double rr = ((Struct_setSize_setSize*)g)->unk18 * kPi / 180.0;
        double sxv = GMatrix2D_GetXScale(m) * 100.0;
        double rt = GMatrix2D_GetRotation(m);
        GFxASCharacter_MatrixScaleAndRotate2x2(m, fabs(((Struct_setSize_setSize*)g)->unk08 / sxv), fabs(ny / (sy * 100.0)), (float)(rr - rt));
    }
    ((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk08 = fabs(((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk08);
    ((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk10 = fabs(((Struct_setSize_xD8*)(((Struct_setSize_a1*)a1)->unkD8))->unk10);
    if (!GMatrix2D_IsValid(m)) return 1;
    commitMatrix(a1, m);
    return 1;
}
}  // namespace

extern "C" char sub_140d388f0(char* character /* src: GUESS (medium) */, int propNum /* src: GUESS (medium) */, char* val /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    i64 idx = propNum;
    if (flag && (u32)propNum > 0x15) {
        GFxLogBase_GFxCharacter_LogScriptError((char*)&((Struct_140d388f0_a1*)character)->logBase[0], "Invalid SetProperty request, property number %d\n", propNum);
        return 0;
    }
    if (propNum == -1 || propNum > 0x1F) return 0;
    u32 mask = ((u32(*)(char*))vfn(character, 0x230))(character);
    if (!((mask >> (idx & 0x1F)) & 1)) return 0;
    char* env = vcallE0(character);
    switch (idx) {
    case 0:  // _x
    case 1: {  // _y
        double d = GASValue_ToNumber(val, env);
        if (unsetOrNan(val, d)) return 1;
        if (isNegInf(d) || isPosInf(d)) d = 0.0;
        vcall40(character);
        alignas(16) float m[6];
        thisMatrix(character, m);
        int* pos = *(int**)&((Struct_140d388f0_a1*)character)->geomData;
        pos[idx] = crt_floor(d * 20.0);
        m[idx == 0 ? 2 : 5] = F<int*>(character, 0xD8)[idx];
        if (!GMatrix2D_IsValid(m)) return 1;
        commitMatrix(character, m);
        return 1;
    }
    case 2:  // _xscale
    case 3: {  // _yscale
        double d = GASValue_ToNumber(val, env);
        if (!*val || *val == 0xA || Scaleform_GFx_NumberUtil_IsNaN(d)) return 1;
        if (isNegInf(d) || isPosInf(d)) return 1;
        vcall40(character);
        alignas(16) float m[6];
        cacheMatrix(character, m);
        if (idx == 2) {
            double sx = GMatrix2D_GetXScale(m);
            ((Struct_140d388f0_xD8*)(((Struct_140d388f0_a1*)character)->geomData))->xScale = d;
            if (sx == 0.0 || d > 1.0e16) {
                sx = 1.0;
                d = 0.0;
            }
            char* g = ((Struct_140d388f0_a1*)character)->geomData;
            double rr = ((Struct_140d388f0_140d388f0*)g)->rotation * kPi / 180.0;
            double syv = GMatrix2D_GetYScale(m) * 100.0;
            double rt = GMatrix2D_GetRotation(m);
            GFxASCharacter_MatrixScaleAndRotate2x2(m, d / (sx * 100.0), ((Struct_140d388f0_140d388f0*)g)->yScale / syv, rr - rt);
        } else {
            double sy = GMatrix2D_GetYScale(m);
            ((Struct_140d388f0_xD8*)(((Struct_140d388f0_a1*)character)->geomData))->yScale = d;
            if (sy == 0.0 || d > 1.0e16) {
                sy = 1.0;
                d = 0.0;
            }
            char* g = ((Struct_140d388f0_a1*)character)->geomData;
            double rr = ((Struct_140d388f0_140d388f0*)g)->rotation * kPi / 180.0;
            double sxv = GMatrix2D_GetXScale(m) * 100.0;
            double rt = GMatrix2D_GetRotation(m);
            GFxASCharacter_MatrixScaleAndRotate2x2(m, (float)(((Struct_140d388f0_140d388f0*)g)->xScale / sxv), (float)(d / (sy * 100.0)), (float)(rr - rt));
        }
        if (!GMatrix2D_IsValid(m)) return 1;
        commitMatrix(character, m);
        return 1;
    }
    case 4:
    case 5:
    case 0xB:
    case 0xC:
    case 0xE:
    case 0xF:
    case 0x14:
    case 0x15:
    case 0x16: {  // read-only
        Struct_140d388f0_nm* nm = (Struct_140d388f0_nm*)((Struct_140d388f0_a1*)character)->nameHandle;
        if (!nm) {
            nm = (Struct_140d388f0_nm*)GFxASCharacter_CreateCharacterHandle(character);
            if (!nm) nm = (Struct_140d388f0_nm*)((Struct_140d388f0_a1_b*)(((char* (*)(char*))vfn(character, 0xD8))(character)))->globalContext;
        }
        GASEnvironment_LogScriptWarning(env, "Attempt to write read-only property %s.%s, ignored\n", *(const char**)nm->name,
                                        F<const char*>(GFxASCharacter_MemberTable, 0x10 * idx));
        return 1;
    }
    case 6: {  // _alpha
        double d = GASValue_ToNumber(val, env);
        if (unsetOrNan(val, d)) return 1;
        ((Struct_140d388f0_a1*)character)->alpha = d / 100.0;
        ((void (*)(char*))vfn(character, 8))(character);
        vcall40(character);
        return 1;
    }
    case 7: {  // _visible
        u8 b = GASValue_ToBool(val, env);
        ((void (*)(char*, u8))vfn(character, 0x198))(character, b);
        return 1;
    }
    case 8:
        return setSize(character, val, env, false);
    case 9:
        return setSize(character, val, env, true);
    case 0xA: {  // _rotation
        double d = GASValue_ToNumber(val, env);
        if (unsetOrNan(val, d)) return 1;
        vcall40(character);
        double r = crt_fmod(d, 360.0);
        double rv = r;
        if (r > 180.0)
            rv = r + -360.0;
        else if (-180.0 > r)
            rv = r + 360.0;
        ((Struct_140d388f0_xD8*)(((Struct_140d388f0_a1*)character)->geomData))->rotation = rv;
        alignas(16) float m[6];
        cacheMatrix(character, m);
        double rt = GMatrix2D_GetRotation(m);
        char* g1 = ((Struct_140d388f0_a1*)character)->geomData;
        double syv = GMatrix2D_GetYScale(m) * 100.0;
        char* g2 = ((Struct_140d388f0_a1*)character)->geomData;
        double sx = GMatrix2D_GetXScale(m);
        GFxASCharacter_MatrixScaleAndRotate2x2(m, ((Struct_140d388f0_g2*)g2)->xScale / (sx * 100.0), F<double>(g1, 0x10) / syv,
                                               rv * kPi / 180.0 - rt);
        if (!GMatrix2D_IsValid(m)) return 1;
        commitMatrix(character, m);
        return 1;
    }
    case 0xD: {  // _name
        char* s;
        GASValue_ToStringImpl(val, &s, env, -1, 0);
        ((void (*)(char*, char**))vfn(character, 0x50))(character, &s);
        if (--((Struct_140d388f0_140d388f0_3*)s)->refCount == 0) GASStringNode_ReleaseNode(s);
        return 1;
    }
    case 0x10:
    case 0x12:
    case 0x13:
        return 1;
    case 0x11: {  // _focusrect
        if (!*val || *val == 0xA) {
            *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags &= 0xFFFFFE7Fu;
        } else {
            char* e2 = vcallE0(character);
            bool b = GASValue_ToBool(val, e2);
            u32 v = (*(u32*)&((Struct_140d388f0_a1*)character)->stateFlags & 0xFFFFFE7Fu) | 0x100;
            if (b) v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags | 0x180;
            *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags = v;
        }
        *(u32*)&((Struct_140d388f0_ret*)(vcallA8(character)))->movieFlags |= 0x400u;
        return 1;
    }
    case 0x17: {  // _quality
        if (*val != 5) {
            int n = GASValue_ToNumber(val, env);
            int m = 0xE;
            i64 k = 1;
            if (n < 0xE) m = n;
            if (m > 1) k = (u32)m;
            ((void (*)(char*, i64))vfn(character, 0x48))(character, k);
            return 1;
        }
        char* s;
        u64 g;
        GASValue_ToStringImpl(val, &s, env, -1, 0);
        GString_ctor_fc860((void**)&g, *(char**)s);
        u32 q = 1;
        const char** tbl = (const char**)DAT_1420cd7f8;
        u64 node = g & ~3ull;
        for (;;) {
            const u8* p = (const u8*)&((GString__DataDesc*)node)->Data[0];
            const u8* t = (const u8*)*tbl;
            int diff;
            u32 c;
            do {
                c = *t++;
                diff = (int)*p - (int)c;
                if (diff) break;
                ++p;
            } while (c);
            if (!diff) {
                ((void (*)(char*, i64))vfn(character, 0x48))(character, q);
                node = g & ~3ull;
                break;
            }
            ++q;
            ++tbl;
            if (q >= 0xF) break;
        }
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)node)->RefCount, -1) == 1) {
            void* h = *(void**)GMemory_pGlobalHeap;
            ((void (*)(void*, void*))vfn(h, 0x60))(h, (void*)node);
        }
        if (--((Struct_140d388f0_140d388f0_3*)s)->refCount == 0) GASStringNode_ReleaseNode(s);
        return 1;
    }
    case 0x19: {  // filters
        Struct_140d388f0_o* o = (Struct_140d388f0_o*)GASValue_ToObject(val, env);
        if (!o) return 1;
        u64 key = GASGlobalContext_GetPrototype(((Struct_140d388f0_a2*)env)->globalContext, 2);
        if (!((u8(*)(char*, char*, u64, u8))vfn(&o->objectInterface, 0x90))((char*)&o->objectInterface, env, key, 1)) return 1;
        char* fs = ((Struct_140d388f0_a1*)character)->filters;
        u64 arr[3];  // rbp-0xb8: data, size, cap
        arr[0] = 0;
        arr[1] = 0;
        arr[2] = 0;
        bool had = fs && F<u8>(fs, 0x18);
        if (o->elementCount > 0) {
            i64 off = 0;
            int i = 0;
            do {
                char* e = F<char*>(o->elements, off);
                if (e) {
                    Struct_140d388f0_f* f = (Struct_140d388f0_f*)GASValue_ToObject(e, env);
                    if (f) {
                        u64 k2 = GASGlobalContext_GetPrototype(((Struct_140d388f0_a2*)env)->globalContext, 0x25);
                        if (((u8(*)(char*, char*, u64, u8))vfn(&f->objectInterface, 0x90))((char*)&f->objectInterface, env, k2, 1))
                            GArray_GFxFilterDesc_PushBack(arr, (char*)&f->filterDesc);
                    }
                }
                ++i;
                off += 8;
            } while (i < F<int>(o, 0x78));
        }
        u64 tmp[3];  // rbp-0x60
        u64* p = GArray_GFxFilterDesc_ctor(tmp, arr);
        ((void (*)(char*, u64*))vfn(character, 0x60))(character, p);
        if (arr[1] || had) {
            *(u32*)&((Struct_140d388f0_ret*)(vcallA8(character)))->movieFlags |= 0x400u;
            vcall40(character);
        }
        void* h = *(void**)GMemory_pGlobalHeap;
        ((void (*)(void*, void*))vfn(h, 0x60))(h, (void*)arr[0]);
        return 1;
    }
    case 0x1A: {
        bool b = GASValue_ToBool(val, env);
        u32 v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags & 0xFFFFFFEFu;
        if (b) v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags | 0x10;
        *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags = v;
        return 1;
    }
    case 0x1B: {
        bool b = GASValue_ToBool(val, env);
        u32 v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags & 0xFFFFDFFFu;
        if (b) v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags | 0x2000;
        *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags = v;
        return 1;
    }
    case 0x1D: {
        if (!*val || *val == 0xA) {
            *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags &= 0xFFFFFF9Fu;
            return 1;
        }
        char* e2 = vcallE0(character);
        bool b = GASValue_ToBool(val, e2);
        u32 v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags;
        *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags = b ? (v | 0x60) : ((v & 0xFFFFFFDFu) | 0x40);
        return 1;
    }
    case 0x1E: {
        char* e2 = vcallE0(character);
        F<u16>(character, 0xEC) = (u16)(int)GASValue_ToNumber(val, e2);
        return 1;
    }
    case 0x1F: {
        if (!*val || *val == 0xA) {
            *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags &= 0xFFFFF9FFu;
            return 1;
        }
        char* e2 = vcallE0(character);
        bool b = GASValue_ToBool(val, e2);
        u32 v = (*(u32*)&((Struct_140d388f0_a1*)character)->stateFlags & 0xFFFFF9FFu) | 0x400;
        if (b) v = *(u32*)&((Struct_140d388f0_a1*)character)->stateFlags | 0x600;
        F<u32>(character, 0xE8) = v;
        return 1;
    }
    default:
        return 0;
    }
}
