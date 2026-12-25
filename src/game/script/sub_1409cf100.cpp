// name: SkyrimScript::`anonymous namespace'::LoadScriptFromFullFilename  // src: LE_MAP (?LoadScriptFromFullFilename@?A0xfff29684@SkyrimScript@@YAXPBDAAVIVirtualMachine@BSScript@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 6.3 above the next one)
#include "types/BSScript__Internal__VirtualMachine.h"
#include <string.h>
// sub_1409cf100: split a path, and if its basename is not "ScriptArchiveOrder", call a2's vtable+0x48 with a temp string and release the result.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_14198cd50[];

namespace {
struct TmpStr {
    char* p;
    ~TmpStr() { BSFixedString_Release(&p); }
};
}

extern "C" void sub_1409cf100(const char* path /* src: GUESS (high) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */) {
    char baseName[280];  // src: GUESS (high) basename from _splitpath_s
    volatile long* resultRef;  // src: GUESS (medium) out-param of owner's vtbl+0x48 call
    if (!_splitpath_s(path, nullptr, 0, nullptr, 0, baseName, 0x104, nullptr, 0)) {
        if (_stricmp(baseName, str_ScriptArchiveOrder) != 0) {
            resultRef = nullptr;
            {
                // Temp string is released by TmpStr's destructor after the call.
                TmpStr fixedName;  // src: GUESS (medium) BSFixedString temp
                BSFixedString_ctor_b0f90(&fixedName.p, baseName);
                owner->GetScriptObjectType1(&fixedName, &resultRef);
            }
            volatile long* refCount = resultRef;  // src: GUESS (medium) result object to release
            if (refCount) {
                if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                    BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
                    ((void (*)(void*, int))operator_delete_sized)((void*)refCount, 0x38);
                }
            }
        }
    }
}
