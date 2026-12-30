// name: Json::Value::asBool  // src: FO4_PDB (Json::Value::asBool, string sim 0.77)
// Json::Value::asBool() const: switch on the value type byte at +8; the unsupported types fall into
// JSON_FAIL_MESSAGE("Value is not convertible to bool.") (ostringstream + _wassert + abort).
#include "global_names.h"  // global names

namespace {
// Struct_140a80060_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a80060_obj {
    void* unk00;                        // 00
    void* streamBuffer;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x60];
    unsigned long long unk70;           // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0xC];
    unsigned char ios[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a80060_obj) == 0x90, "Struct_140a80060_obj layout");
}
extern "C" char DAT_1419b3e98[];
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_141840168[];
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" __declspec(dllimport) void _wassert(const wchar_t* a, const wchar_t* b, unsigned int c);
extern "C" __declspec(dllimport) void abort(void);

extern "C" char DAT_1417c85a8[];  // import slot (initdata/import_thunks.cpp)
extern "C" char DAT_1417c8640[];  // import slot (initdata/import_thunks.cpp)
extern "C" char DAT_1417c8778[];  // import slot (initdata/import_thunks.cpp)

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140a80060(char* self /* src: GUESS (medium) */) {
    switch ((signed char)self[8]) {
    case 0:
        return 0;
    case 1:
    case 2:
        return *(long long*)self != 0;
    case 3:
        return *(double*)self != 0.0;
    }
    if (self[8] != 5) {
        alignas(16) char store[0x110];
        char* frame = store + 0xC;  // the stream object (frame + 4) 16-aligned
        try {
            Struct_140a80060_obj* obj = (Struct_140a80060_obj*)(frame + 4);
            int* streamBase = (int*)frame;
            obj->unk00 = std_basic_ostringstream_char_vbtable;
            ((void (*)(void*))(*(void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ))(&obj->ios);
            ((void (*)(void*, void*, int, int))(*(void**)import_basic_ostream_char_ctor_streambuf))(obj, &obj->streamBuffer, 0, 0);
            {
                int* vb = (int*)obj->unk00;
                *(void**)((char*)obj + vb[1]) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
                *(int*)((char*)streamBase + vb[1]) = vb[1] - 0x88;
            }
            ((void (*)(void*))(*(void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ))(&obj->streamBuffer);
            obj->streamBuffer = std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
            obj->unk70 = 0;
            obj->unk78 = 4;
            std_write_82b80((long long*)obj, "Value is not convertible to bool.");
            _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xC83u);
            abort();
        } catch (...) { throw; }
    }
    return *self;
}
