// name: Json::Value::duplicateAndPrefixStringValue  // src: EXE ('in Json::Value::duplicateAndPrefixStringValue(): length too big for pr')
// locals: src: GUESS (confidence: medium) (named from their use)
// Json::Value::duplicateAndPrefixStringValue(const char* src, unsigned len): returns [u32 len][bytes][NUL]
#include "global_names.h"  // global names

namespace {
// Struct_140a83e70_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a83e70_obj {
    void* unk00;                        // 00
    void* streamBuffer;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x60];
    unsigned long long unk70;           // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0xC];
    unsigned char ios[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a83e70_obj) == 0x90, "Struct_140a83e70_obj layout");
}
extern "C" char DAT_1419b3e98[];
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_141840168[];
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void std_string_ctor_0cb60(void* out, const char* msg);  // 14010cb60
extern "C" void Json_throwLogicError(void* p);  // 140a8f520
extern "C" __declspec(dllimport) void* malloc(unsigned int);
extern "C" __declspec(dllimport) void _wassert(const wchar_t* a, const wchar_t* b, unsigned int c);
extern "C" __declspec(dllimport) void abort(void);

extern "C" char DAT_1417c85a8[];  // import slot (initdata/import_thunks.cpp)
extern "C" char DAT_1417c8640[];  // import slot (initdata/import_thunks.cpp)
extern "C" char DAT_1417c8778[];  // import slot (initdata/import_thunks.cpp)

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140a83e70(void* Src, unsigned int Size) {
    unsigned long long size;
    unsigned int actualLength;
    unsigned int* newString;
    unsigned int* result;
    unsigned long long msg[4];
    alignas(16) char store[0x110];
    char* frame = store + 0xC;  // the stream object (frame + 4) 16-aligned
    Struct_140a83e70_obj* obj = (Struct_140a83e70_obj*)(frame + 4);
    int* savedFrame = (int*)frame;

    size = Size;
    if (Size > 0x7FFFFFFAu) {
        obj->unk00 = std_basic_ostringstream_char_vbtable;
        ((void (*)(void*))(*(void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ))(&obj->ios);
        ((void (*)(void*, void*, int, int))(*(void**)import_basic_ostream_char_ctor_streambuf))(obj, &obj->streamBuffer, 0, 0);
        {
            int* vb = (int*)obj->unk00;
            *(void**)((char*)obj + vb[1]) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
            *(int*)((char*)savedFrame + vb[1]) = vb[1] - 0x88;
        }
        ((void (*)(void*))(*(void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ))(&obj->streamBuffer);
        obj->streamBuffer = std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
        obj->unk70 = 0;
        obj->unk78 = 4;
        std_write_82b80((long long*)obj, "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing");
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0x9B8u);
        abort();
    }

    actualLength = Size + 5;
    newString = (unsigned int*)malloc(actualLength);
    result = newString;
    if (!newString) {
        std_string_ctor_0cb60(msg, "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer");
        Json_throwLogicError(msg);
    }
    *newString = size;
    crt_memcpy(newString + 1, Src, size);
    *((char*)result + (actualLength - 1)) = 0;
    return result;
}
