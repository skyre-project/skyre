// name: std::_Tree<Json::Value::CZString,Json::Value>::erase_Range  // src: GUESS (confidence: high) (Erase range [a3,a4) from an MSVC std::_Tree; stores next iterator into *a2, returns a2)
// Erase range [a3,a4) from an MSVC std::_Tree; stores next iterator into *a2, returns a2.
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140a84130_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a84130_v16 {
    unsigned char _pad_0[0x20];
    void* keyString;                        // 20  src: GUESS (medium)
    unsigned int keyFlags;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char jsonValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a84130_v16) == 0x38, "Struct_140a84130_v16 layout");
}

extern "C" __declspec(dllimport) void free(void* p);
extern "C" long long std_Tree_Json_Value_CZString_Json_Value_clear(long long* self);  // 140a81560
extern "C" char* std_Tree_Json_Value_CZString_Json_Value_Extract(void* tree, char* node);  // 140a7e8b0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

namespace {
struct TreeIter {
    char* ptr;
    __forceinline TreeIter(char* p) : ptr(p) {}
    __forceinline void inc() {
        char* r = *(char**)(ptr + 0x10);
        if (*(r + 0x19)) {
            char* i = *(char**)(ptr + 8);
            while (!*(i + 0x19)) {
                if (ptr != *(char**)(i + 0x10))
                    break;
                ptr = i;
                i = *(char**)(i + 8);
            }
            ptr = i;
        } else {
            char* c = *(char**)r;
            ptr = r;
            while (!*(c + 0x19)) {
                ptr = c;
                c = *(char**)c;
            }
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140a84130(long long* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, char* a3, char* last /* src: GUESS (high) */) {
    TreeIter j(a3);
    char* hdr = (char*)*object;
    if (a3 == *(char**)hdr && last == hdr) {
        std_Tree_Json_Value_CZString_Json_Value_clear(object);
        *out = *(void**)*object;
    } else {
        if (a3 != last) {
            do {
                char* ptr = j.ptr;
                j.inc();
                Struct_140a84130_v16* node = (Struct_140a84130_v16*)std_Tree_Json_Value_CZString_Json_Value_Extract(object, ptr);
                Json_Value_dtor((char*)&node->jsonValue);
                void* unk20 = node->keyString;
                if (unk20 && (node->keyFlags & 3) == 1)
                    free(unk20);
                operator_delete_sized(node, 0x58);
            } while (j.ptr != last);
        }
        *out = j.ptr;
    }
    return out;
}
