// name: BSFaceGenDB::FG::DBTraits::Create  // src: FO4_PDB (order: between 140427d10 and 140428a20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 231, here 301)
// Save TLS word at +0x768, build temp "FRFG0001" string, swap refcounted slot *a4 with lookup result, restore TLS word.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
struct Opaque_140428530_a3;
struct Opaque_140428530_lookupA;
struct Opaque_140428530_lookupB;

namespace {
// Struct_140428530_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140428530_oldObj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fileData[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140428530_oldObj) == 0x18, "Struct_140428530_oldObj layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void FanFgFileDataS_dtor(void* self);  // 14042b240
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* LoadFaceGenNode(void* a, const char* b, void* c);  // 1404292a0
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_1418bea10[];
extern "C" char DAT_141b5c0d0[];
extern "C" unsigned int _tls_index;  // TLS index slot

namespace {
struct Str {
    union {
        char buf[16];
        char* p;
    } u;
    unsigned long long size;
    unsigned long long cap;
    ~Str() {
        if (cap >= 0x10) {
            char* ptr = u.p;
            if (cap + 1 >= 0x1000) {
                ptr = *(char**)(u.p - 8);
                if ((unsigned long long)(u.p - ptr - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(char*))operator_delete_sized)(ptr);
        }
    }
};
}

extern "C" unsigned int sub_140428530(Opaque_140428530_lookupA* lookupA /* src: GUESS (low) */, Opaque_140428530_lookupB* lookupB /* src: GUESS (low) */,
                                      Opaque_140428530_a3* spareSlot /* src: GUESS (low) */, volatile long** slot /* src: GUESS (medium) */) {
    (void)spareSlot;
    unsigned int idx = _tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium)
    unsigned int* tlsWord = &tlsBase->memContext;  // src: GUESS (medium)
    unsigned int savedWord = *tlsWord;  // src: GUESS (medium)
    *tlsWord = 0x53;  // marker value set while the lookup runs
    {
        Str name;  // src: GUESS (low)
        _mm_storeu_si128((__m128i*)&name.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
        name.u.buf[0] = 0;
        std_string_assign_0d1b0(&name, str_FRFG0001, 8);  // src: GUESS (low)
        volatile long* newObj = (volatile long*)LoadFaceGenNode(lookupA, (const char*)lookupB, &name);  // src: GUESS (low)
        volatile Struct_140428530_oldObj* oldObj = (Struct_140428530_oldObj*)*slot;  // src: GUESS (low)
        if (newObj != &oldObj->refCount) {
            if (newObj)
                _InterlockedIncrement(newObj);
            *slot = newObj;
            if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                FanFgFileDataS_dtor((char*)&oldObj->fileData);
                BSFixedString_Release((clib::BSFixedString*)&oldObj->name);
                ((void (*)(void*, unsigned int))operator_delete_sized)((void*)oldObj, 0xC8);
            }
        }
    }
    *tlsWord = savedWord;
    return savedWord;  // src: GUESS (low)
}
