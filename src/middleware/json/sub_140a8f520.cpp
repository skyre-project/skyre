// name: Json::throwLogicError  // src: GUESS (confidence: high) (jsoncpp JSON_FAIL_MESSAGE(std::string msg): format msg into an ostringstream, then _wassert(false && oss.str().c_str()) at jsoncpp.cpp line 0xA0A and abort())
// jsoncpp JSON_FAIL_MESSAGE(std::string msg): format msg into an ostringstream, then
// _wassert(false && oss.str().c_str()) at jsoncpp.cpp line 0xA0A and abort().
#include "global_names.h"  // global names

namespace {
// Struct_140a8f520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8f520_a1 {
    void* heapBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8f520_a1) == 0x20, "Struct_140a8f520_a1 layout");
}

namespace {
// Struct_140a8f520_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8f520_obj {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x60];
    unsigned long long highMark;           // 70  src: GUESS (medium)
    int streamMode;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0xC];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a8f520_obj) == 0x90, "Struct_140a8f520_obj layout");
}
extern "C" char DAT_1419b3e98[];
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_141840168[];
extern "C" void* std_Insert_string(void* os, const char* s, unsigned long long n);  // 140a7a870
extern "C" __declspec(dllimport) void _wassert(const wchar_t* a, const wchar_t* b, unsigned int c);
extern "C" __declspec(dllimport) void abort(void);

extern "C" char DAT_1417c85a8[];  // import slot (initdata/import_thunks.cpp)
extern "C" char DAT_1417c8640[];  // import slot (initdata/import_thunks.cpp)
extern "C" char DAT_1417c8778[];  // import slot (initdata/import_thunks.cpp)

extern "C" __declspec(noreturn) void sub_140a8f520(Struct_140a8f520_a1* msg /* src: GUESS (medium) */) {
    alignas(16) char frame[0x100];
    try {
        Struct_140a8f520_obj* obj = (Struct_140a8f520_obj*)frame;  // std::ostringstream: ostream at +0, stringbuf at +8, virtual basic_ios at +0x88
        obj->unk00 = std_basic_ostringstream_char_vbtable;
        ((void (*)(void*))(*(void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ))(&obj->unk88);
        ((void (*)(void*, void*, int, int))(*(void**)import_basic_ostream_char_ctor_streambuf))(obj, &obj->unk08, 0, 0);
        {
            int vbo = ((int*)obj->unk00)[1];
            *(void**)((char*)obj + vbo) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
            *(int*)((char*)obj + vbo - 4) = vbo - 0x88;
        }
        ((void (*)(void*))(*(void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ))(&obj->unk08);
        obj->unk08 = std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
        obj->highMark = 0;
        obj->streamMode = 4;
        unsigned long long n = msg->length;
        const char* s = (const char*)msg;
        if (msg->capacity >= 0x10) s = (const char*)msg->heapBuffer;
        std_Insert_string(obj, s, n);
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xA0Au);
        abort();
    } catch (...) { throw; }
}
