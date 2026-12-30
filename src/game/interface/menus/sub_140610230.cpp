// name: UIMessage::Initialize  // src: GUESS (confidence: low) (fills target name at +0x20, callback clone at +0x30, timer float at +0x70; rejects duplicate names i)
// sub_140610230: registers a named callback and updates timeout if not already in the table
#include "types/Struct_140610230.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140610230_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140610230_target {
    unsigned char _pad_0[0x20];
    unsigned char name[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x40];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float expireTime;                        // 70  src: GUESS (low)
    unsigned char _pad_74[0x24];
    unsigned int timeoutMillis;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140610230_target) == 0xA0, "Struct_140610230_target layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct FuncStorage {
    char buf[0x38];
    void* impl;
};

struct FixedStrGuard {
    char* p;
    FixedStrGuard(const char* s);
    ~FixedStrGuard();
};
}  // namespace

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void sub_1406112c0(void* dst, void* src);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" bool sub_141599470(BSWin32SystemUtility* self, void* a2);
extern "C" void RegisterMissingFixedStrings(void* a1);  // 1406109e0

extern "C" char* DAT_143220e70;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be6c;

namespace {
__forceinline FixedStrGuard::FixedStrGuard(const char* s) {
    BSFixedString_ctor_b0f90(&p, s);
}
__forceinline FixedStrGuard::~FixedStrGuard() {
    BSFixedString_Release(&p);
}
}  // namespace

extern "C" bool sub_140610230(Struct_140610230_target* target /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, FuncStorage* callback /* src: GUESS (medium) */) {
    {
        FixedStrGuard key(name);  // src: GUESS (medium) interned copy of name for comparison
        Struct_140610230* table = (Struct_140610230*)g_InitGlobalManager_ptr;  // src: GUESS (medium) global table base
        uint32_t count = table->ownedContentCount;  // src: GUESS (medium) entry count
        if (count != 0) {
            char** begin = (char**)table->ownedContentNames;  // src: GUESS (medium) first entry
            char** end = begin + count;  // src: GUESS (medium) one past last entry
            for (char** it = begin; it != end; ++it) {  // src: GUESS (medium) table iterator
                if (*it == key.p) {
                    void* storedImpl = callback->impl;  // src: GUESS (medium) stored callback impl
                    if (storedImpl) {
                        (*(void (**)(void*, bool))(*(char**)storedImpl + 0x20))(storedImpl, storedImpl != (void*)callback);
                        callback->impl = nullptr;
                    }
                    return false;
                }
            }
        }
    }

    BSString_Set_0d710(&target->name, name, 0);

    FuncStorage* dst = (FuncStorage*)&target->callback;  // src: GUESS (medium) destination slot at +0x30
    FuncStorage tmp1;  // src: GUESS (medium) scratch slot for the clone
    FuncStorage tmp2;  // src: GUESS (medium) scratch slot for the swap

    tmp1.impl = nullptr;
    void* srcImpl = callback->impl;  // src: GUESS (medium) source impl from callback
    void* clonedImpl = nullptr;  // src: GUESS (medium) clone result
    if (srcImpl) {
        clonedImpl = (*(void* (**)(void*, void*, void*))(*(char**)srcImpl + 0x0))(srcImpl, &tmp1, nullptr);
        tmp1.impl = clonedImpl;
    }

    void* to_free = nullptr;  // src: GUESS (medium) impl pending release
    if (clonedImpl != (void*)&tmp1 && dst->impl != (void*)dst) {
        to_free = dst->impl;
        tmp1.impl = to_free;
        dst->impl = clonedImpl;
    } else {
        tmp2.impl = nullptr;
        if (clonedImpl) {
            if (clonedImpl != (void*)&tmp1) {
                tmp2.impl = clonedImpl;
                tmp1.impl = nullptr;
            } else {
                tmp2.impl = (*(void* (**)(void*, void*))(*(char**)clonedImpl + 0x8))(clonedImpl, &tmp2);
                if (tmp1.impl) {
                    (*(void (**)(void*, bool))(*(char**)tmp1.impl + 0x20))(tmp1.impl, tmp1.impl != (void*)&tmp1);
                    tmp1.impl = nullptr;
                }
            }
        }
        sub_1406112c0(&tmp1, dst);
        sub_1406112c0(dst, &tmp2);
        if (tmp2.impl) {
            (*(void (**)(void*, bool))(*(char**)tmp2.impl + 0x20))(tmp2.impl, tmp2.impl != (void*)&tmp2);
        }
        to_free = tmp1.impl;
    }

    if (to_free) {
        (*(void (**)(void*, bool))(*(char**)to_free + 0x20))(to_free, to_free != (void*)&tmp1);
    }

    *(uint32_t*)&target->expireTime = 0xBF800000u;
    BSWin32SystemUtility* mgr = BSWin32SystemUtility_func();  // src: GUESS (medium) system utility singleton
    if (sub_141599470(mgr, (void*)&RegisterMissingFixedStrings) == 1) {
        target->expireTime = (float)(target->timeoutMillis) * kFloat_0p001 + kFloat_5_copy2;
    }

    void* storedImpl = callback->impl;  // src: GUESS (medium) impl re-read for final release
    if (storedImpl) {
        (*(void (**)(void*, bool))(*(char**)storedImpl + 0x20))(storedImpl, storedImpl != (void*)callback);
        callback->impl = nullptr;
    }
    return true;
}
