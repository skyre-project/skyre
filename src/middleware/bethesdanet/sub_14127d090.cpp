// name: BSPlatform::BSTitleStorage::ParseUsers  // src: GUESS (confidence: medium) (if a2==0, builds a string-keyed BST lookup under "Users" and fills 16-byte entries of *(a1+0x88))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127d090: if a2==0, builds a string-keyed BST lookup under "Users" and fills 16-byte entries of *(a1+0x88).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127d090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d090_a1 {
    unsigned char _pad_0[0x88];
    unsigned char users[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14127d090_a1) == 0x90, "Struct_14127d090_a1 layout");
}

namespace {
// Struct_14127d090_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d090_v10 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14127d090_v10) == 0x18, "Struct_14127d090_v10 layout");
}

namespace {
// Struct_14127d090_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d090_v14 {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int textSize;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14127d090_v14) == 0x10, "Struct_14127d090_v14 layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void Json_Value_ctor_7be50(void* self, unsigned arg);  // 140a7be50
extern "C" void Json_Reader_ctor(void* self);  // 140a7b6b0
extern "C" bool Json_Reader_parse_88c20(void* self, void* name, void* list, bool flag);  // 140a88c20
extern "C" void* Json_Value_at_7d8b0(void* self, const char* s);  // 140a7d8b0
extern "C" unsigned Json_Value_size(void* self);  // 140a8ef90
extern "C" void* Json_Value_at_7da10(void* self, unsigned idx);  // 140a7da10
extern "C" char* Json_Value_asCString(void* self);  // 140a801c0
extern "C" void Json_Reader_dtor_821a0(void* self);  // 1412821a0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1417c8ed8;
extern "C" const unsigned char xmmword_141B5C0D0[16];
extern "C" const char str_141ad17c8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14127d090(Struct_14127d090_a1* self /* src: GUESS (medium) */, int requestKind /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    if (requestKind != 0) return;
    unsigned long long jsonInput[2];
    unsigned long long si[2];
    unsigned long long usersValue[6];
    unsigned long long root[6];
    char jsonReader[0xC0];
    unsigned char wasParsed;
    unsigned index;
    Struct_14127d090_v10* unk88;
    unsigned long long* userValue;
    char* userText;
    unsigned slotIndex;
    Struct_14127d090_v14* entry;
    size_t position = -1;
    do { ++position; } while (src[position]);

    Json_Value_ctor_7be50(root, 0);
    Json_Reader_ctor(jsonReader);
    memcpy(si, xmmword_141B5C0D0, 16);
    *(char*)jsonInput = 0;
    std_string_assign_0d1b0((long long*)jsonInput, src, position);
    wasParsed = Json_Reader_parse_88c20(jsonReader, jsonInput, root, true);
    if (si[1] >= 0x10ULL) {
        unsigned long long bufferStart = jsonInput[0];
        if (si[1] + 1 >= 0x1000ULL) {
            bufferStart = *(unsigned long long*)(jsonInput[0] - 8);
            if (jsonInput[0] - bufferStart - 8 > 0x1FULL) _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(unsigned long long))import_invalid_parameter_noinfo_noreturn)(bufferStart);
        ((void (*)(unsigned long long))operator_delete_sized)(bufferStart);
    }
    if (wasParsed) {
        void* userList = Json_Value_at_7d8b0(root, "Users");
        Json_Value_ctor_7bad0(usersValue, (unsigned long long*)userList);
        if (!Json_Value_isNull((char*)usersValue)) {
            index = 0;
            if (Json_Value_size(usersValue)) {
                unk88 = (Struct_14127d090_v10*)&self->users;
                do {
                    userValue = (unsigned long long*)Json_Value_at_7da10(usersValue, index);
                    userText = Json_Value_asCString(userValue);
                    jsonInput[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    jsonInput[1] = (unsigned long long)unk88;
                    slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&unk88->count, (IAllocatorFunctor*)jsonInput, unk88->capacity, 0x10u);
                    jsonInput[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slotIndex != 0xFFFFFFFFu) {
                        entry = (Struct_14127d090_v14*)(*(unsigned long long*)unk88 + 0x10ULL * slotIndex);
                        entry->text = 0;
                        entry->textSize = 0;
                        BSString_Set_0d710((BSStr*)entry, userText, 0);
                    }
                    ++index;
                } while (index < Json_Value_size(usersValue));
            }
        }
        Json_Value_dtor((char*)usersValue);
    }
    Json_Reader_dtor_821a0(jsonReader);
    Json_Value_dtor((char*)root);
}
