// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "papyrus_natives.h"
#include <windows.h>
#include <intrin.h>
#include "array_element.h"
#include "global_names.h"  // global names
using namespace papyrus;
extern "C" char  // vtables of the function classes
    vtbl_14199ae60[],
    vtbl_14199af20[], vtbl_14199afe0[], vtbl_14199b0a0[], vtbl_14199b160[], vtbl_14199b220[],
    vtbl_14199b2e0[], vtbl_14199b3a0[];
extern "C" Handler
    sub_140a18b40,
    Papyrus_Location_GetRefTypeAliveCount, Papyrus_Location_GetRefTypeDeadCount, Papyrus_Location_HasCommonParent, sub_140a18b50, Papyrus_Location_IsChild, Papyrus_Location_IsCleared,
    Papyrus_Location_IsLoaded, Papyrus_Location_SetCleared, Papyrus_Location_SetKeywordData;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnFloat_Keyword = Function(vtbl_14199ae60, kFloat, kKeyword);
constexpr Signature fnUInt_LocationRefType = Function(vtbl_14199af20, kUInt, kLocationRefType);
constexpr Signature fnBool_Location_Keyword = Function(vtbl_14199afe0, kBool, kLocation, kKeyword);
constexpr Signature fnBool_LocationRefType = Function(vtbl_14199b0a0, kBool, kLocationRefType);
constexpr Signature fnBool_Location = Function(vtbl_14199b160, kBool, kLocation);
constexpr Signature fnBool = Function(vtbl_14199b220, kBool);
constexpr Signature fnVoid_Bool = Function(vtbl_14199b2e0, kNone, kBool);
constexpr Signature fnVoid_Keyword_Float = Function(vtbl_14199b3a0, kNone, kKeyword, kFloat);

constexpr Native kNatives[] = {
    {"GetKeywordData", sub_140a18b40, fnFloat_Keyword},
    {"GetRefTypeAliveCount", Papyrus_Location_GetRefTypeAliveCount, fnUInt_LocationRefType},
    {"GetRefTypeDeadCount", Papyrus_Location_GetRefTypeDeadCount, fnUInt_LocationRefType},
    {"HasCommonParent", Papyrus_Location_HasCommonParent, fnBool_Location_Keyword},
    {"HasRefType", sub_140a18b50, fnBool_LocationRefType},
    {"IsChild", Papyrus_Location_IsChild, fnBool_Location},
    {"IsCleared", Papyrus_Location_IsCleared, fnBool},
    {"IsLoaded", Papyrus_Location_IsLoaded, fnBool},
    {"SetCleared", Papyrus_Location_SetCleared, fnVoid_Bool},
    {"SetKeywordData", Papyrus_Location_SetKeywordData, fnVoid_Keyword_Float},
};
}
// Opaque_140a5d9f0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5d9f0_arr;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long DAT_14325a1e0;
extern "C" long DAT_14325a1e4;
extern "C" unsigned int DAT_14325a1f8;
extern "C" void* DAT_14325a1e8;
extern "C" __declspec(dllimport) DWORD __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(DWORD);

// sub_140a17b30  name: SkyrimScript::BindBGSLocationToScript  // src: LE_MAP (?BindBGSLocationToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetRefTypeAliveCount")
// Makes the functions of locations known to the script machine (script class Location).
// static
void SkyrimScript::BindBGSLocationToScript(void* vm__p) {
    SKD_FN(140a17b30);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Location", false, kNatives);
}

// sub_140a5d9f0  name: SkyrimScript::RemoveMatchingEntries  // src: GUESS (confidence: medium) (recursive TID-owned spinlock guards a global 8-byte-entry array; it erases every entry equal to the )
// Lock-guarded removal of all entries equal to a1 from the global DWORD-keyed array; recursive lock on owner TID.
// static
unsigned long SkyrimScript::RemoveMatchingEntries(int value /* src: GUESS (medium) */) {
    SKD_FN(140a5d9f0);
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread id
    _mm_lfence();
    // Recursive acquire: the owning thread just bumps the depth counter.
    if ((DWORD)g_ClearLookupTable_data == tid) {
        _InterlockedIncrement(&g_ClearLookupTable_int);
    } else {
        unsigned int spinCount = 0;  // src: GUESS (medium) lock acquisition retry counter
        if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium) backoff delay
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_ClearLookupTable_data = tid;
        _mm_sfence();
    }
    bool found = false;  // src: GUESS (medium) set when a matching entry was seen
    unsigned int idx = 0;  // src: GUESS (high) loop index over array entries
    unsigned int count = g_ClearLookupTable_BSTArrayBase;  // src: GUESS (high) entry count
    if (g_ClearLookupTable_BSTArrayBase) {
        Opaque_140a5d9f0_arr* arr = (Opaque_140a5d9f0_arr*)g_pLookupPair;  // src: GUESS (medium) array base pointer
        do {
            if (found)
                break;
            found = *(DWORD*)ARRAY_ELEMENT(void*, arr, idx) == (DWORD)value;
            if (*(DWORD*)ARRAY_ELEMENT(void*, arr, idx) == (DWORD)value) {
                // Shift the tail down over the matching entry, then shrink the count.
                unsigned int moveCount = (count - idx != 1);  // src: GUESS (medium) entries to shift down
                BSTArrayBase_MoveItems(&g_ClearLookupTable_BSTArrayBase, arr, idx, count - moveCount, moveCount, 8);
                count = --g_ClearLookupTable_BSTArrayBase;
                arr = (Opaque_140a5d9f0_arr*)g_pLookupPair;
            }
            ++idx;
        } while (idx < count);
    }
    _mm_lfence();
    DWORD curTid = GetCurrentThreadId();  // src: GUESS (medium) thread id for unlock check
    // Release: the last recursion level clears the owner and drops the lock flag.
    if ((DWORD)g_ClearLookupTable_data == curTid) {
        if (g_ClearLookupTable_int == 1) {
            g_ClearLookupTable_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_ClearLookupTable_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_ClearLookupTable_int);
        }
    }
    return curTid;  // src: GUESS (low)
}
