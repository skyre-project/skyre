// name: GetNumericPackageData_Condition  // src: EXE (script command table entry 14208a9d0 "GetNumericPackageData": its condition function)
// Reads numeric package data (int/float/bool) into *a4 as double, logs it if the debug flag is set; returns 1.
#include "types/IPackageData.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct IPackageData;

namespace {
// Struct_14033cdf0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033cdf0_entry {
    unsigned char _pad_0[0x8];
    unsigned char packedFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    int numericValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033cdf0_entry) == 0x14, "Struct_14033cdf0_entry layout");
}

// Opaque_14033cdf0_index: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cdf0_index;

// Opaque_14033cdf0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cdf0_unusedArg3;

namespace {
// Struct_14033cdf0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033cdf0_ctx {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x3F];
    void* scopePackageDataList;  // 640  // src: LE_MAP (Script::pScopePackageDataList)
};
static_assert(sizeof(Struct_14033cdf0_ctx) == 0x648, "Struct_14033cdf0_ctx layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_1431e91a8;
extern "C" long long DAT_1431e9198;
extern "C" long long DAT_1431e91a0;
extern "C" double DAT_141b5be38;
extern "C" void* DAT_1431dfb70;
extern "C" IPackageData* BGSPackageDataList_GetByUID(void* list, char index);  // 14044bcd0: index read as a byte (dl)
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033cdf0(TESObjectREFR* self, Opaque_14033cdf0_index* index /* src: GUESS (medium) */, Opaque_14033cdf0_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    Struct_14033cdf0_ctx* ctx = (Struct_14033cdf0_ctx*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) thread-local context
    *(unsigned long long*)outValue = 0;
    if (ctx->scopePackageDataList) {
        void* lookupResult = BGSPackageDataList_GetByUID(ctx->scopePackageDataList, (char)index);  // src: GUESS (medium) package list lookup
        Struct_14033cdf0_entry* entry = (Struct_14033cdf0_entry*)lookupResult;  // src: GUESS (medium)
        if (lookupResult) {
            s64* typeIdPtr = (s64*)((IPackageData*)lookupResult)->GetTypeName();  // src: GUESS (medium)
            long long typeId = *typeIdPtr;  // src: GUESS (medium)
            double value;  // src: GUESS (medium)
            // Dispatch on value type: int, float, or bool.
            if (typeId == kPackageDataIntTypeName) {
                *outValue = (double)(float)entry->numericValue;
                goto L12;
            }
            if (typeId == kPackageDataFloatTypeName) {
                value = *(float*)&entry->numericValue;
            } else {
                if (typeId != kPackageDataBoolTypeName)
                    goto L12;
                if (((entry->packedFlags) >> 1) & 1)
                    value = kDouble_1;
                else
                    value = 0.0;
            }
            *outValue = value;
        }
    }
L12:
    // Debug flag at ctx+0x600 enables logging of the value read.
    if (ctx->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetNumericPackageData >> %0.2f", *outValue);
    return 1;
}
