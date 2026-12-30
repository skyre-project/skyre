// name: BSPlatform::GetAuthoredContentAndWait  // src: GUESS (confidence: medium) (Clears the BSUserContent array in a2 and queries user content synchronously via BSPlatform::StartPagedAuthorContentSearch)
// Clears the BSUserContent array in a2 and queries user content synchronously via sub_14132eb40.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14132afc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132afc0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132afc0_a1) == 0x10, "Struct_14132afc0_a1 layout");
}

namespace {
// Struct_14132afc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132afc0_a2 {
    char* entryArray;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14132afc0_a2) == 0x18, "Struct_14132afc0_a2 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned long long BSPlatform_StartPagedAuthorContentSearch(void* self, unsigned int flag, void* func);  // 14132eb40

extern "C" void* vtbl_141aefa58[];

namespace {
struct FuncStorage {
    void** vptr;
    void* cap0;
    void* cap1;
    void* pad[4];
    void* impl;
    ~FuncStorage() {
        if (impl) {
            void** vt = *(void***)impl;
            ((void(__fastcall*)(void*, bool))vt[4])(impl, impl != (void*)&vptr);
        }
    }
};

struct TempFunc {
    char storage[56];
    void* impl;
};
}  // namespace

extern "C" unsigned int sub_14132afc0(Struct_14132afc0_a1* self /* src: GUESS (medium) */, Struct_14132afc0_a2* entries /* src: GUESS (medium) */) {
    unsigned int res = 2;
    char* cur = entries->entryArray;
    if (cur) {
        unsigned int count = entries->count;
        if (count) {
            uint64_t rem = count;
            do {
                void** vt = *(void***)cur;
                ((void(__fastcall*)(char*, unsigned int))vt[0])(cur, 0);
                cur += 0x2a8;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)entries);
        entries->count = 0;
    }

    if (!BSPlatform_BSBethesdaPlatform_IsAvailable(self->platform)) {
        return 5;
    }

    FuncStorage fn;
    fn.vptr = vtbl_141aefa58;
    fn.cap0 = entries;
    fn.cap1 = &res;
    fn.impl = &fn.vptr;

    TempFunc tmp;
    tmp.impl = nullptr;
    tmp.impl = ((void*(__fastcall*)(void*, void*))vtbl_141aefa58[0])(&fn.vptr, &tmp);

    unsigned long long handle = BSPlatform_StartPagedAuthorContentSearch(self, 0, &tmp);
    if (fn.impl) {
        void** vt = *(void***)fn.impl;
        ((void(__fastcall*)(void*, bool))vt[4])(fn.impl, fn.impl != (void*)&fn.vptr);
        fn.impl = nullptr;
    }
    BSPlatform_BSAsyncRequestMap_Wait(handle);
    return res;
}
