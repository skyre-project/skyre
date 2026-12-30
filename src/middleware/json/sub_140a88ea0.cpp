// name: Json::parseFromStream  // src: GUESS (confidence: high) (jsoncpp (linked into SkyrimSE, path strings e:\skyrim10\sdk10\jsoncpp\...); assert text and shape match the jsoncpp function)
#include "global_names.h"  // global names

namespace {
// Struct_140a88ea0_vbase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a88ea0_vbase {
    unsigned char _pad_0[0x48];
    void* streamBuffer;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a88ea0_vbase) == 0x50, "Struct_140a88ea0_vbase layout");
}

namespace {
// Struct_140a88ea0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a88ea0_obj {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x10];
    void* getBegin;                        // 20  src: GUESS (medium)
    void* putBegin;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    void* getNext;                        // 40  src: GUESS (medium)
    void* putNext;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* getRemaining;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x10];
    unsigned long long highMark;           // 70  src: GUESS (medium)
    int state;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0xC];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a88ea0_obj) == 0x90, "Struct_140a88ea0_obj layout");
}
#pragma strict_gs_check(on)
// sub_140a88ea0 -- Json::parseFromStream(CharReader::Factory const& a1, std::istream& a2, Value* a3 (root),
// std::string* a4 (errs)): reads the whole stream into a temporary std::ostringstream (ostream::operator<<(rdbuf)),
// takes its str() (stringbuf::str inlined: [pbase, max(pptr, seekhigh)) or [eback, egptr)), builds a reader with
// a1->vfunc +8 (newCharReader), calls reader->parse(begin, end, root, errs) (vfunc +8) and deletes the reader
// (scalar deleting dtor, vfunc +0). The msvcp ostringstream is driven through the retail IAT slots (the object
// layout is the retail STL one): ios ctor 0x1417c8640, ostream ctor 0x1417c8778, streambuf ctor 0x1417c85a8,
// operator<<(streambuf*) 0x1417c87d0, ~ostream 0x1417c8780, ~ios 0x1417c8620.
typedef unsigned long long u64;

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, u64 n);  // 14010d1b0
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" char DAT_1419b3e98[];
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_141840168[];
extern "C" char DAT_1417c8640[];
extern "C" char DAT_1417c8778[];
extern "C" char DAT_1417c85a8[];
extern "C" char DAT_1417c87d0[];
extern "C" char DAT_1417c8780[];
extern "C" char DAT_1417c8620[];

namespace {
struct JStr {
    union {
        char* p;
        char b[16];
    } u;
    u64 size;
    u64 cap;
    ~JStr() {
        if (cap >= 0x10) {
            char* ptr = u.p;
            u64 sz = cap + 1;
            if (sz >= 0x1000) {
                sz += 0x27;
                ptr = *(char**)(u.p - 8);
                if ((u64)(u.p - ptr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(ptr, sz);
        }
    }
};

// std::ostringstream teardown (vptr fixups, stringbuf dtor, ~ostream, ~ios)
struct OSS {
    char frame[0xF4];
    char* obj() { return frame + 4; }
    ~OSS() {
        char* obj = frame + 4;
        int* vb = *(int**)obj;
        *(void**)(obj + vb[1]) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
        *(int*)(frame + vb[1]) = vb[1] - 0x88;
        std_basic_stringbuf_char_dtor(obj + 8);
        ((void (*)(void*))(*(void**)import_1_basic_ostream_DU_char_traits_D_std_std_UEAA_XZ))(obj + 0x10);
        ((void (*)(void*))(*(void**)import_1_basic_ios_DU_char_traits_D_std_std_UEAA_XZ))(obj + 0x88);
    }
};
}

extern "C" unsigned char sub_140a88ea0(char* builder /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */, void* root /* src: GUESS (medium) */, void* errors /* src: GUESS (medium) */) {
    OSS oss;
    Struct_140a88ea0_obj* obj = (Struct_140a88ea0_obj*)oss.obj();
    obj->unk00 = std_basic_ostringstream_char_vbtable;
    ((void (*)(void*))(*(void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ))(&obj->unk88);
    ((void (*)(void*, void*, int, int))(*(void**)import_basic_ostream_char_ctor_streambuf))(obj, &obj->unk08, 0, 0);
    {
        int* vb = (int*)obj->unk00;
        *(void**)((char*)obj + vb[1]) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
        *(int*)(oss.frame + vb[1]) = vb[1] - 0x88;
    }
    ((void (*)(void*))(*(void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ))(&obj->unk08);
    obj->unk08 = std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
    obj->highMark = 0;
    obj->state = 4;

    {
        // ostream << istream.rdbuf()
        Struct_140a88ea0_vbase* vbase = (Struct_140a88ea0_vbase*)(stream + *(int*)(*(char**)stream + 4));
        ((void (*)(void*, void*))(*(void**)DAT_1417c87d0))(obj, vbase->streamBuffer);
    }

    unsigned char ret;
    {
        JStr str;
        str.size = 0;
        str.cap = 0xF;
        str.u.b[0] = 0;
        unsigned state = obj->state;
        if (!(state & 2) && *(u64*)obj->putNext) {
            u64 pptr = *(u64*)obj->putNext;
            u64 hi = obj->highMark;
            if (pptr < hi) pptr = hi;
            u64 base = *(u64*)obj->putBegin;
            std_string_assign_0d1b0((long long*)&str, (const void*)base, pptr - base);
        } else if (!(state & 4) && *(u64*)obj->getNext) {
            u64 gptr = *(u64*)obj->getNext;
            u64 eback = *(u64*)obj->getBegin;
            std_string_assign_0d1b0((long long*)&str, (const void*)eback, gptr + (long long)*(int*)obj->getRemaining - eback);
        }
        const char* begin = str.cap >= 0x10 ? str.u.p : str.u.b;
        const char* end = begin + str.size;
        char* reader = (*(char* (**)(char*))(*(char**)builder + 8))(builder);
        ret = ((unsigned char (*)(char*, const char*, const char*, void*, void*))(*(void***)reader)[1])(
            reader, begin, end, root, errors);
        (*(void (**)(char*, int))(*(char**)reader))(reader, 1);
    }
    return ret;
}
