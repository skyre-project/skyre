// name: UnregisterNamedEntry  // src: GUESS (confidence: low) (finds entry by case-insensitive name, removes it from the global array, refreshes the active globals)
// sub_1405979b0: removes matching entry from global 0x30-byte record array and updates active state globals
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1405979b0_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405979b0_rec;

namespace {

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;

    __forceinline BSStr();
    __forceinline ~BSStr();
};

struct Rec {
    char data[0x50];
};

struct ArrayElem {
    BSStr str0;
    uint64_t field10;
    BSStr str18;
    uint32_t field28;
    uint32_t pad2C;
};

}  // namespace

extern "C" {
void BSString_Clear(char* a);
void FreeBlockAndNull(void** pp);
bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);
Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);
void GetContentIdPath(char* self, BSStr* out);
void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);
void BSPlatform_ContentId_dtor(char* self);
void operator_delete_sized(void* ptr, size_t size) noexcept;
void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);

__declspec(dllimport) int __cdecl _stricmp(const char* str1, const char* str2);
__declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern char DAT_141b58020[];
extern ArrayElem* DAT_143210ed0;
extern uint32_t DAT_143210ee0;
extern BSStr DAT_143210ee8;
extern uint64_t DAT_143210ef8;
extern BSStr DAT_143210f00;
extern uint32_t DAT_143210f10;
}

namespace {

__forceinline BSStr::BSStr() {
    this->data = nullptr;
    *(uint32_t*)&this->len = 0;
    BSString_Clear((char*)this);
}

__forceinline BSStr::~BSStr() {
    FreeBlockAndNull((void**)&this->data);
}

struct TempVec {
    void** first;
    void** last;
    void** end;

    __forceinline TempVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~TempVec() noexcept {
        void* p = this->first;
        if (p) {
            size_t bytes = (size_t)(this->end - this->first) * sizeof(void*);
            void* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = *((void**)p - 1);
                if ((uintptr_t)p - (uintptr_t)raw - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
            this->first = nullptr;
            this->last = nullptr;
            this->end = nullptr;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405979b0(Opaque_1405979b0_rec* rec /* src: GUESS (medium) */) {
    BSStr name;  // src: GUESS (medium) (name string from record lookup)
    Rec tempRec;  // src: GUESS (medium) (scratch copy of input record)
    Rec* recPtr = BSPlatform_ContentId_ContentId_Copy(&tempRec, (const Rec*)rec);
    GetContentIdPath((char*)recPtr, &name);

    uint32_t idx = 0;  // src: GUESS (high) (loop index over array)
    const char* defStr = str_Empty_19;  // src: GUESS (medium) (default string when entry is null)
    uint32_t count = g_MissingContent_CancelAndClear_BSTArrayBase;  // src: GUESS (high) (active element count)
    ArrayElem* arr = g_pArrayElem;  // src: GUESS (high) (active element array)

    if (count != 0) {
        const char* target = name.data;  // src: GUESS (medium) (search key)
        while (true) {
            const char* elemStr = arr[idx].str0.data ? arr[idx].str0.data : defStr;  // src: GUESS (medium)
            const char* cmpTarget = target ? target : defStr;  // src: GUESS (medium)
            if (elemStr) {
                int cmp = _stricmp(cmpTarget, elemStr);  // src: GUESS (high) (case-insensitive compare)
                count = g_MissingContent_CancelAndClear_BSTArrayBase;
                arr = g_pArrayElem;
                if (cmp == 0) {
                    goto found_match;
                }
                target = name.data;
            } else {
                if (!target) {
                    goto found_match;
                }
            }

            if (++idx >= count) {
                goto update_last;
            }
        }

    found_match:
        if (count == 1) {
            if (arr) {
                FreeBlockAndNull((void**)&arr->str18.data);
                FreeBlockAndNull((void**)&arr->str0.data);
                g_MissingContent_CancelAndClear_BSTArrayBase = 0;
                goto done_array;
            }
            goto copy_last;
        } else {
            ArrayElem* elem = &arr[idx];  // src: GUESS (high) (entry being removed)
            FreeBlockAndNull((void**)&elem->str18.data);
            FreeBlockAndNull((void**)&elem->str0.data);
            // remove entry by shifting the tail down one slot (0x30-byte records)
            BSTArrayBase_MoveItems(&g_MissingContent_CancelAndClear_BSTArrayBase, (char*)g_pArrayElem, idx, idx + 1, g_MissingContent_CancelAndClear_BSTArrayBase - idx - 1, 0x30);
            count = --g_MissingContent_CancelAndClear_BSTArrayBase;
            arr = g_pArrayElem;
        }

    update_last:
        if (count != 0) {
        copy_last:
            ArrayElem* lastElem = &arr[count - 1];  // src: GUESS (high) (last active entry)
            const char* lastName = lastElem->str0.data ? lastElem->str0.data : defStr;  // src: GUESS (medium)
            BSString_Set_0d710(&g_StaticInit_NameTable_data, lastName, 0);
            g_MissingContent_CancelAndClear_qword_3 = lastElem->field10;
            if (lastElem->str18.data) {
                defStr = lastElem->str18.data;
            }
            BSString_Set_0d710(&g_UnregisterNamedEntry_data, defStr, 0);
            g_UnregisterNamedEntry_int = lastElem->field28;
        }
    }

done_array: {
    TempVec vec;  // src: GUESS (medium) (scratch vector for dispatch)
    // BSPlatform::DispatchListenerEvent, code 0x20
    BSPlatform_DispatchListenerEvent(0x20, &vec, 0);
}
    BSPlatform_ContentId_dtor((char*)rec);
}
