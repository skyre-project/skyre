// name: Json::Value::Value  // src: FO4_PDB (Json::Value::Value, callerprop sim 0.88)
// sub_140a7bad0 -- Json::Value copy constructor (jsoncpp)
#include "types/JsonValueNode.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140a7bad0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7bad0_other {
    long long payload;                    // 00  src: GUESS (medium)
    unsigned int typeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long comments;                    // 10  src: GUESS (medium)
    long long sibling;                    // 18  src: GUESS (medium)
    long long limitOffset;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7bad0_other) == 0x28, "Struct_140a7bad0_other layout");
}

namespace {
// Struct_140a7bad0_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7bad0_raw {
    long long count;                    // 00  src: GUESS (low)
    unsigned char comments[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7bad0_raw) == 0x10, "Struct_140a7bad0_raw layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" __int64* std_map_Json_Value_CZString_Json_Value_map_Copy(__int64* a1, __int64 a2, void* a3);  // 140a78990
extern "C" char* sub_140a7b150(char* a);
extern "C" void sub_140a7c680(char* a);
extern "C" unsigned int* Json_Value_duplicateAndPrefixStringValue(void* Src, unsigned int Size);  // 140a83e70
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void Json_Value_CommentInfo_setComment(void* dst, const char* src, unsigned long long len);  // 140a8e910
extern "C" __declspec(dllimport) void _wassert(const wchar_t* msg, const wchar_t* file, unsigned line);

extern "C" wchar_t str_1419b5b30[];
extern "C" wchar_t str_1419b6178[];

namespace {

struct MapNode {
    __int64 data[2];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline MapNode(__int64 src, void* a3) {
        std_map_Json_Value_CZString_Json_Value_map_Copy(data, src, a3);
    }
};

struct CommentInfo {
    char* str_;
    static void* operator new[](size_t s) { return MemoryManager_Allocate_0ba30(s); }
    static void operator delete[](void*) noexcept {}
    __forceinline CommentInfo() {
        sub_140a7b150((char*)this);
    }
    __forceinline ~CommentInfo() {
        sub_140a7c680((char*)this);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" JsonValueNode* sub_140a7bad0(JsonValueNode* valueOut /* src: GUESS (medium) */, Struct_140a7bad0_other* other /* name src: FO4_PDB */) {
    *(unsigned char*)&valueOut->valueType = *(unsigned char*)&other->typeAndFlags;
    unsigned int flagsWord = valueOut->valueType & 0xFFFFFEFFu;
    valueOut->valueType = flagsWord;
    valueOut->child = 0;
    valueOut->sibling = other->sibling;
    valueOut->parent = other->limitOffset;

    switch ((char)flagsWord) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
        *(long long*)&valueOut->payload = other->payload;
        break;
    case 4: {
        char* s = (char*)other->payload;
        if (s && ((other->typeAndFlags >> 8) & 1) != 0) {
            unsigned long long len;
            if (((other->typeAndFlags >> 8) & 1) != 0) {
                len = *(unsigned int*)s;
                s += 4;
            } else {
                len = 0xFFFFFFFFFFFFFFFFULL;
                do {
                    ++len;
                } while (s[len] != 0);
            }
            valueOut->payload = Json_Value_duplicateAndPrefixStringValue(s, (unsigned int)len);
            valueOut->valueType |= 0x100u;
        } else {
            valueOut->payload = s;
            valueOut->valueType = flagsWord & 0xFFFFFEFFu;
        }
        break;
    }
    case 6:
    case 7: {
        void* dummy;
        valueOut->payload = new MapNode(other->payload, &dummy);
        break;
    }
    default:
        _wassert(wstr_false, wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0xB02u);
        break;
    }

    if (other->comments != 0) {
        Struct_140a7bad0_raw* raw = (Struct_140a7bad0_raw*)MemoryManager_Allocate_0ba30(0x20);
        __int64 cnt = 3;
        void* arr;
        if (raw) {
            raw->count = cnt;
            arr = &raw->comments;
            EHVectorConstructorIterator(arr, 8, 3, (void(__cdecl*)(void*)) & sub_140a7b150, (void(__cdecl*)(void*)) & sub_140a7c680);
        } else {
            arr = nullptr;
        }
        valueOut->child = (__int64)arr;
        __int64 off = 0;
        __int64 idx = 0;
        do {
            const char* src = *(const char**)(idx + other->comments);
            if (src) {
                unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;
                do {
                    ++len;
                } while (src[len] != 0);
                Json_Value_CommentInfo_setComment((void*)((long long)valueOut->child + off), src, len);
            }
            off += 8;
            idx += 8;
            --cnt;
        } while (cnt);
    }
    return valueOut;
}
