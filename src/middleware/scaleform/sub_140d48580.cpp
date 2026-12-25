// name: GFxMovieRoot::GetIMECandidateListStyle  // src: GUESS (confidence: medium) (copies the 0x2C-byte candidate list style, zeros when there is none)
// sub_140d48580: copy 0x2C-byte record from *(self+0x2b78) (or zeroed stack temp) to out; returns dword at +0x28
#include <intrin.h>

namespace {
// Struct_140d48580_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d48580_t {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // +10
    double unk20;                       // 20
    unsigned short unk28;               // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140d48580_t) == 0x30, "Struct_140d48580_t layout");
}

namespace {
// Struct_140d48580_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48580_out {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    double unk20;                       // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d48580_out) == 0x30, "Struct_140d48580_out layout");
}

namespace {
// Struct_140d48580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48580_self {
    unsigned char _pad_0[0x2B78];
    char* unk2B78;  // 2B78
};
static_assert(sizeof(Struct_140d48580_self) == 0x2B80, "Struct_140d48580_self layout");
}

namespace {
// Struct_140d48580_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48580_v {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    double unk20;                       // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d48580_v) == 0x30, "Struct_140d48580_v layout");
}
extern "C" unsigned int sub_140d48580(Struct_140d48580_self* self, Struct_140d48580_out* out) {
    unsigned int result;
    Struct_140d48580_v* v = (Struct_140d48580_v*)self->unk2B78;
    if (!v) {
        char t[0x30];
        ((Struct_140d48580_t*)t)->unk28 = 0;
        _mm_storeu_ps((float*)out, _mm_loadu_ps((float*)t));
        result = *(unsigned int*)&((Struct_140d48580_t*)t)->unk28;
        _mm_storeu_ps((float*)&out->unk10, _mm_loadu_ps((float*)&((Struct_140d48580_t*)t)->unk10[0]));
        out->unk20 = ((Struct_140d48580_t*)t)->unk20;
        out->unk28 = result;
        return result;
    }
    _mm_storeu_ps((float*)out, _mm_loadu_ps((float*)v));
    _mm_storeu_ps((float*)&out->unk10, _mm_loadu_ps((float*)&v->unk10));
    out->unk20 = v->unk20;
    result = v->unk28;
    out->unk28 = result;
    return result;
}
