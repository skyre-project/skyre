// name: BookMenu::OpenBookMenu  // src: LE_MAP (?OpenBookMenu@BookMenu@@SAXABV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PBVExtraDataList@@PAVTESObjectREFR@@PAVTESObjectBOOK@@VNiPoint3@@VNiMatrix3@@M_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BookMenu::OpenMenu_Impl)
// sub_140907290: updates global scene/location state, refcounted handle, and transform parameters
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BSSysInfoSystemUtility.h"
#include "types/UIMessageQueue.h"
#include "types/BaseExtraList.h"
#include "types/ExtraTextDisplayData.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct BSSysInfoSystemUtility;
struct ExtraTextDisplayData;

namespace {
// Struct_140907290_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140907290_curRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140907290_curRef) == 0x2C, "Struct_140907290_curRef layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Matrix3x4 {
    float m[9];
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
struct TESObjectREFR;
extern "C" unsigned char TESObjectBOOK_Read(char* a1, char* a2);  // 140280290
extern "C" BSSysInfoSystemUtility* BSSysInfoSystemUtility_QInstance(void);  // 14159dfc0
extern "C" long long Localization_ResolveLanguageId(BSSysInfoSystemUtility* self);  // 14159e110

extern "C" float DAT_14191f660;
extern "C" float DAT_14196ffac;
extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5bec8;
extern "C" float DAT_1420ba7a0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143230778;
extern "C" void* DAT_143255c30;
extern "C" void* DAT_143255c38;
extern "C" char* DAT_143255c40;
extern "C" bool DAT_143255c48;
extern "C" ::BSStr DAT_143255c58;
extern "C" char* DAT_143255c68;
extern "C" float DAT_143255c70;
extern "C" float DAT_143255c74;
extern "C" float DAT_143255c78;
extern "C" ::Matrix3x4 DAT_143255c80;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

// Drops one reference on the object at p; frees via vtable slot 1 when the count hits zero.
__forceinline void ReleaseRef(char* p) {
    volatile long* rc = (volatile long*)(p + 0x20);
    if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
        ((NiRefObject*)rc)->DeleteThis();
    }
}

struct PtrGuard {
    char* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            ReleaseRef(p);
        }
    }
};
}

extern "C" void sub_140907290(const char** name /* src: GUESS (low) */, BaseExtraList* extraList /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */, char* textPtr /* src: GUESS (low) */, const float* offsets /* src: GUESS (low) */, const ::Matrix3x4* transform /* src: GUESS (low) */, float scale /* src: GUESS (low) */, bool useDefaults /* src: GUESS (low) */) {
    TagScope tag(0x46);  // src: GUESS (low)

    int sceneType = Localization_ResolveLanguageId(BSSysInfoSystemUtility_QInstance());  // src: GUESS (low)
    if (!form || form->formID != 0xFE02E81Cu || (g_BookMenu_OpenBookMenu_flag = true, sceneType != 4)) {
        g_BookMenu_OpenBookMenu_flag = false;
    }

    const char* str = str_Empty_19;  // src: GUESS (low)
    if (*name) {
        str = *name;
    }
    BSString_Set_0d710(&g_BookMenu_data, str, 0);

    if (extraList) {
        BookMenu_pTextExtra = ExtraDataList_GetTextData(extraList);
    } else {
        BookMenu_pTextExtra = nullptr;
    }
    BookMenu_pBookExtraDataList = extraList;
    BookMenu_pBookObject = textPtr;

    if (form) {
        unsigned handle = 0;  // src: GUESS (medium)
        unsigned* h = ((TESObjectREFR*)form)->GetHandle(&handle);  // src: GUESS (low)
        PtrGuard guard;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &guard.p);
        char* oldRef = BookMenu_spBookREFR;  // src: GUESS (medium)
        Struct_140907290_curRef* curRef = (Struct_140907290_curRef*)guard.p;  // src: GUESS (low)
        if (oldRef != (char*)curRef) {
            if (curRef) {
                _InterlockedIncrement((volatile long*)&curRef->refCount);
                curRef = (Struct_140907290_curRef*)guard.p;
            }
            BookMenu_spBookREFR = (char*)curRef;
            if (oldRef) {
                ReleaseRef(oldRef);
            }
        }
    } else {
        char* oldRef = BookMenu_spBookREFR;  // src: GUESS (medium)
        if (oldRef) {
            BookMenu_spBookREFR = nullptr;
            ReleaseRef(oldRef);
        }
    }

    if (useDefaults) {
        g_BookMenu_float_2 = kFloat_Neg23;
        g_BookMenu_float_3 = kFloat_Neg501;
        g_BookMenu_float_4 = kFloat_60;
    } else {
        g_BookMenu_float_2 = offsets[0];
        g_BookMenu_float_3 = offsets[1];
        g_BookMenu_float_4 = offsets[2];
    }

    g_BookMenu_vector = *transform;
    g_BookMenu_float = scale;

    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->bookMenu, 1, nullptr);
    TESObjectBOOK_Read(BookMenu_pBookObject, g_pPlayer);
}
