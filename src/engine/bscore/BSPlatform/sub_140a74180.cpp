// name: std::basic_ifstream<char>::basic_ifstream  // src: EXE (RTTI ?$basic_ifstream@DU?$char_traits@D@std@@@std; stores vtbl_1419b3f48 as its own vptr)
// basic_ifstream<char>::basic_ifstream(const char* name, int mode, int prot, bool virtBase) -- opens file, sets up streambuf/codecvt
#include "polymorphic_object.h"
#include "public_slots.h"
#include "types/Struct_140a6caa0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a74180_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a74180_unk00_b {
    unsigned char _pad_0[0x4];
    int baseOffset;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140a74180_unk00: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140a74180_unk00 {
    unsigned char _pad_0[0x4];
    int baseOffset;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140a74180_stream_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a74180_stream_b {
    unsigned char _pad_0[0x4];
    int baseDisplacement;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140a74180_stream_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a74180_stream_2 {
    unsigned char _pad_0[0x84];
    unsigned char unk84[0x4];  // 84  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a74180_stream_2) == 0x88, "Struct_140a74180_stream_2 layout");
}

namespace {
// Struct_140a74180_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a74180_stream {
    void* vbtable;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* fileBuffer;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];
    long long codecvtFacet;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x1];
    unsigned char unk81;  // 81
    unsigned char _pad_82[0xA];
    unsigned char unk8C;  // 8C
    unsigned char _pad_8D[0x3];
    long long unk90;  // 90
    unsigned char _pad_98[0x18];
    unsigned char iosBase[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a74180_stream) == 0xB8, "Struct_140a74180_stream layout");
}

namespace {
// Struct_140a74180_facetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a74180_facetRef {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140a74180_facetRef) == 0x8, "Struct_140a74180_facetRef layout");
}

namespace {
// std::locale as MSVCP140 returns it: 16 bytes, the implementation pointer is the second half
struct Locale {
    void* unused;
    void* impl;
};
static_assert(sizeof(Locale) == 0x10, "std::locale is 16 bytes");
}

// Opaque_140a74180_codecvtFacet: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74180_codecvtFacet;

// Opaque_140a74180_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74180_loc;

extern "C" char DAT_1419b3f50[];
extern "C" char DAT_1419b3f48[];
extern "C" char DAT_1419b3ec8[];
extern "C" long long DAT_14325a7e0;

extern "C" char DAT_1417c8640[];  // MSVCP140.dll ??0?$basic_ios@DU?$char_traits@D@std@@@std@@IEAA@XZ
typedef void (*sub_10000000000000133_fn)(void*);
#define sub_10000000000000133 ((sub_10000000000000133_fn) * (void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ)
extern "C" char DAT_1417c8788[];  // MSVCP140.dll ??0?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z
typedef void (*sub_1000000000000015c_fn)(void*, void*, int, int, int);
#define sub_1000000000000015c ((sub_1000000000000015c_fn) * (void**)import_0_basic_istream_DU_char_traits_D_std_std_QEAA_PEAV_basic_streambuf_DU_char_traits_D_std_1_N_Z)
extern "C" char DAT_1417c85a8[];  // MSVCP140.dll ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ
typedef void (*sub_10000000000000120_fn)(void*);
#define sub_10000000000000120 ((sub_10000000000000120_fn) * (void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ)
extern "C" char DAT_1417c8770[];  // MSVCP140.dll ?_Init@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAAXXZ
typedef void (*sub_10000000000000159_fn)(void*);
#define sub_10000000000000159 ((sub_10000000000000159_fn) * (void**)import_Init_basic_streambuf_DU_char_traits_D_std_std_IEAAXXZ)
extern "C" void* std_Fiopen(const void*, int, int);  // 1415a6ea8
extern "C" void basic_filebuf_ctor(void*, void*, int);  // 140a74d40
extern "C" char DAT_1417c8740[];  // MSVCP140.dll ?getloc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEBA?AVlocale@2@XZ
typedef void* (*sub_10000000000000153_fn)(void*, void*);
#define sub_10000000000000153 ((sub_10000000000000153_fn) * (void**)import_getloc_basic_streambuf_DU_char_traits_D_std_std_QEBA_AVlocale_2_XZ)
extern "C" long long std_use_facet_std_codecvt_char_char_int(void*);  // 140a740a0
extern "C" char DAT_1417c8718[];  // MSVCP140.dll ?always_noconv@codecvt_base@std@@QEBA_NXZ
typedef bool (*sub_1000000000000014e_fn)(void*);
#define sub_1000000000000014e ((sub_1000000000000014e_fn) * (void**)import_always_noconv_codecvt_base_std_QEBA_NXZ)
extern "C" char DAT_1417c8628[];  // MSVCP140.dll ?setstate@?$basic_ios@DU?$char_traits@D@std@@@std@@QEAAXH_N@Z
typedef void (*sub_10000000000000130_fn)(void*, int, int);
#define sub_10000000000000130 ((sub_10000000000000130_fn) * (void**)import_setstate_basic_ios_DU_char_traits_D_std_std_QEAAXH_N_Z)

extern "C" __int64 sub_140a74180(Struct_140a74180_stream* stream /* src: GUESS (high) */, const Struct_140a6caa0* name /* src: GUESS (high) */, int mode /* src: GUESS (medium) */, int prot /* src: GUESS (medium) */, int virtBase /* src: GUESS (medium) */) {
    int virtBaseFlag = 0;  // src: GUESS (medium) 1 when the virtual base is constructed
    Locale locale;
    virtBaseFlag = 0;
    if (virtBase) {
        stream->vbtable = str_Empty_9;
        sub_10000000000000133(&stream->iosBase);
        virtBaseFlag = 1;
    }
    sub_1000000000000015c(stream, &stream->fileBuffer, 0, 0, virtBaseFlag);
    *(void**)(((Struct_140a74180_unk00*)stream->vbtable)->baseOffset + (char*)stream) = std_basic_ifstream_char_std_char_traits_char_vftable_at_b0;
    ((Struct_140a74180_stream_b*)((char*)stream + ((Struct_140a74180_unk00_b*)stream->vbtable)->baseOffset))[-1].baseDisplacement = ((Struct_140a74180_unk00*)stream->vbtable)->baseOffset - 0xB0;
    sub_10000000000000120(&stream->fileBuffer);
    stream->fileBuffer = std_basic_filebuf_char_std_char_traits_char_vftable;
    stream->unk8C = 0;
    stream->unk81 = 0;
    sub_10000000000000159(&stream->fileBuffer);
    stream->unk90 = 0;
    *(long long*)((Struct_140a74180_stream_2*)stream)->unk84 = g_std_basic_ifstream_char_ctor_qword;
    stream->codecvtFacet = 0;
    void* fileHandle = std_Fiopen(name, mode | 1, prot);  // src: GUESS (medium) fopen-style open result
    if (fileHandle) {
        basic_filebuf_ctor(&stream->fileBuffer, fileHandle, 1);
        Opaque_140a74180_loc* loc = (Opaque_140a74180_loc*)(sub_10000000000000153(&stream->fileBuffer, &locale));  // src: GUESS (medium) locale from getloc
        Opaque_140a74180_codecvtFacet* codecvtFacet = (Opaque_140a74180_codecvtFacet*)std_use_facet_std_codecvt_char_char_int(loc);  // src: GUESS (medium) codecvt facet from locale
        if (sub_1000000000000014e(codecvtFacet)) {
            stream->codecvtFacet = 0;
        } else {
            *(void**)&stream->codecvtFacet = codecvtFacet;
            sub_10000000000000159(&stream->fileBuffer);
        }
        if (locale.impl) {  // ~locale: releases its reference
            Struct_140a74180_facetRef* facetRef = (Struct_140a74180_facetRef*)((void* (*)(void*))((const StdLocaleFacet_vtbl*)(*(void***)locale.impl))->Decref)(locale.impl);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (facetRef)
                ((PolymorphicObject*)facetRef)->DeletingDtor(1);
        }
    } else {
        sub_10000000000000130((char*)stream + ((Struct_140a74180_unk00*)stream->vbtable)->baseOffset, 2, 0);
    }
    return (__int64)stream;
}
