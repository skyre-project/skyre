// DialogueMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DialogueMenu.cpp.
#include "types/PlayerCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_140985840.h"
#include "types/IMenu.h"
#include "types/DialogueMenu.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <intrin.h>
#include <stdint.h>
#include "types/DialogueResponseNode.h"
#include "types/MenuTopicManager.h"
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "types/BSUIMessageData.h"

struct InterfaceStrings;
extern "C" char DAT_141974998[];
extern "C" char DAT_1419749e8[];
extern "C" char DAT_14185ec08[];
extern "C" char* DAT_14219e5c0;
extern "C" void BSTEventSource_UnregisterSink(void* a, void** b);  // 1403cd9e0
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1432563f9;
extern "C" char* DAT_143230778;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char DAT_141b58020[];
extern "C" char DAT_141974a08[];
extern "C" IUIMessageData* HUDData_CreateHUDData_8da10(int a, int b, void* c, void* d);  // 14098da10
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}
struct Provider;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" char vtbl_14196f5d8[];
#pragma comment(linker, "/alternatename:vtbl_14196f5d8=??_7?$FxResponseArgs@$00@@6B@")
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        bool bval;
        const char* sval;
        double nval;
        int* pval;
    } Value;

    __forceinline GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }

    __forceinline GFxValue(const char* v) : pObjectInterface(0), Type(4) {
        Value.sval = v;
    }

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, Value.pval);
            pObjectInterface = 0;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& other) {
        if (this != &other) {
            if ((Type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, Value.pval);
                pObjectInterface = 0;
            }
            Type = other.Type;
            Value.pval = other.Value.pval;
            if ((other.Type >> 6) & 1) {
                pObjectInterface = other.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, Value.pval);
            }
        }
        return *this;
    }
};

struct FxResponseArgsBase {
    void* vftable;
    __forceinline ~FxResponseArgsBase() {}
};

struct FxResponseArgs1 : FxResponseArgsBase {
    GFxValue vals[2];
    int index;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        index = 1;
    }

    __forceinline void Add(const GFxValue& v) {
        if (index > 1) return;
        vals[index++] = v;
    }
};

}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct IAllocatorFunctor {
    void* vptr;
    void* data;
};
struct Provider_14092b0d0 {
    void* vptr;
};
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" bool MenuTopicManager_ResetSelectedResponse(MenuTopicManager* a, unsigned char b);  // 1405ee620
extern "C" unsigned char sub_1405ee6a0(char* a);
extern "C" DialogueResponseNode* sub_1405ee800(MenuTopicManager* a);
extern "C" int MenuTopicManager_GetRecentlyClickedTopicIndex(char* a);  // 1405f0ec0
extern "C" long long ReleaseGFxValueArray(char* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f3b0[];
extern "C" char vtbl_14196f548[];
extern "C" const char* DAT_1420ada48;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" void* DAT_143275ae0;
namespace {

struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double d;
        bool b;
        const char* s;
        int* p;
        uint64_t u;
    } val;

    __forceinline GFxVal() {
        GFxValue_ctor_75550((char*)this);
    }
    __forceinline ~GFxVal() {
        GFxValue_Release((char*)this);
    }
    __forceinline GFxVal(int) : obj(nullptr), type(1) {
        val.u = 0;
    }
    __forceinline GFxVal(bool v) : obj(nullptr), type(2) {
        val.b = v;
    }
    __forceinline GFxVal(double v) : obj(nullptr), type(3) {
        val.d = v;
    }
    __forceinline GFxVal(const char* v) : obj(nullptr), type(4) {
        val.s = v;
    }

    __forceinline void ReleaseClean() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.p);
            obj = nullptr;
        }
    }
    __forceinline void ReleaseLeave() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.p);
        }
    }

    __forceinline GFxVal& operator=(const GFxVal& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.p);
                obj = nullptr;
            }
            type = rhs.type;
            val.u = rhs.val.u;
            if ((rhs.type & 0x40) != 0) {
                obj = rhs.obj;
                GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, val.p);
            }
        }
        return *this;
    }
};

struct FxArgs2 {
    void* vptr;
    GFxVal vals[3];
    uint32_t idx;
    uint32_t pad;

    __forceinline FxArgs2() {
        vptr = vtbl_14196f548;
        idx = 1;
    }
    __forceinline ~FxArgs2() {
        vptr = vtbl_14196f398;
    }
    __forceinline void Add_14092b0d0(const GFxVal& v) {
        if (idx <= 2) {
            vals[idx++] = v;
        }
    }
};

struct GArrayLH {
    char* data;
    uint64_t size;
    uint64_t cap;

    __forceinline GArrayLH() : data(nullptr), size(0), cap(0) {}
    __forceinline ~GArrayLH() {
        ReleaseGFxValueArray(data, size);
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

struct FxArgsList {
    void* vptr;
    GArrayLH arr;

    __forceinline FxArgsList() {
        vptr = vtbl_14196f3b0;
        GFxVal v(1);
        GFxValueArray_PushBack((char*)&arr, (char*)&v);
        v.ReleaseClean();
    }
    __forceinline ~FxArgsList() {
        vptr = vtbl_14196f398;
    }
};

struct BSTArrayAlloc {
    BSStr* data;
    uint32_t cap;
    uint32_t pad;

    __forceinline BSTArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~BSTArrayAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct BSTArrayBase {
    uint32_t size;
    uint32_t pad;

    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BSTArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSTArrayStr : BSTArrayAlloc, BSTArrayBase {
    __forceinline ~BSTArrayStr() {
        BSStr* p = data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    FreeBlockAndNull((void**)p);
                    ++p;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
};

struct AllocFunc {
    void* vptr;
    void* data;

    __forceinline AllocFunc(void* d) : vptr(vtbl_1417e16e8), data(d) {}
    __forceinline ~AllocFunc() {
        vptr = vtbl_1417e1408;
    }
};

}
struct MenuTopicManager;
extern "C" void MenuTopicManager_SkipText(MenuTopicManager*);  // 1405f0820
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_14092ac00 {
    int* tagSlot;  // src: GUESS (medium)
    int savedTag;  // src: GUESS (medium)
    TagScope_14092ac00(char* tlsBase /* src: GUESS (medium) */) : tagSlot((int*)(tlsBase + 0x768)), savedTag(*tagSlot) { *tagSlot = 0x46; }
    ~TagScope_14092ac00() { *tagSlot = savedTag; }  // restores the previous tag when the scope ends
};
}
struct BGSDefaultObjectManager;
// Opaque_14092b7f0_posBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092b7f0_posBuf;
namespace {
struct Provider_14092b7f0;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" float DAT_1420bab98;
extern "C" float DAT_1420babb0;
extern "C" void* DAT_14219d180;
extern "C" char* DAT_14219d5e8;
extern "C" char* DAT_14219d5f0;
extern "C" char DAT_14219ddc9;
extern "C" char DAT_14219ddca;
extern "C" int DAT_14219deb8;
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" unsigned BSAudioUtil_ClampAttenDecibels(float x);  // 140cd48c0
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_FadeTo(void* holder, void* a2, unsigned short a3);  // 140cd4a70
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
namespace {

struct TagScope_14092b7f0 {
    unsigned old;
    __forceinline TagScope_14092b7f0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14092b7f0() {
        core1_tlsAllocTag = old;
    }
};

struct GFxValue_14092b7f0 {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    const char* pString;

    __forceinline GFxValue_14092b7f0() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }
    __forceinline ~GFxValue_14092b7f0() {
        GFxValue_Release((char*)this);
    }
    __forceinline GFxValue_14092b7f0(const char* str) : pObjectInterface(nullptr), Type(4), pString(str) {}

    __forceinline GFxValue_14092b7f0& operator=(const GFxValue_14092b7f0& rhs) {
        if ((Type & 0x40) != 0) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, this, (int*)pString);
            pObjectInterface = nullptr;
        }
        unsigned int t = rhs.Type;
        const char* s = rhs.pString;
        void* oi = rhs.pObjectInterface;
        Type = t;
        pString = s;
        if ((t & 0x40) != 0) {
            pObjectInterface = oi;
            ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(oi, this, (int*)s);
        }
        return *this;
    }
};

struct Provider_14092b7f0 {
    void** vftable;
    GFxValue_14092b7f0 args[2];
    unsigned int index;
    unsigned int pad44;

    __forceinline Provider_14092b7f0() : vftable(((void**)vtbl_14196f5d8)), index(1) {}
};

__forceinline void EnsureSingletonInit() {
    if (Papyrus_ObjectReference_Say_guard > boot_tls2a08) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
            crt_atexit(dtor_14173c080);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }
}

}

// sub_14092a530  name: DialogueMenu::~DialogueMenu  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_14092a530: DialogueMenu-style ctor; sets vptrs, runs two member inits, tail-calls base ctor.
void DialogueMenu::Construct_14092a530() {
    SKD_FN(14092a530);
    try {
        (*(void**)this) = DialogueMenu_vftable;
        (*(void**)((char*)(this) + 0x30)) = DialogueMenu_vftable_BSTEventSink;
        ::BSTEventSource_UnregisterSink(UI_pInstance + 8, &(*(void**)((char*)(this) + 0x30)));
        BSTArray_BSString_dtor((char*)&this->lastTopicTexts);
        (*(void**)((char*)(this) + 0x30)) = BSTEventSink_MenuOpenCloseEvent_vftable;
    } catch (...) {
        throw;
    }
    return this->IMenu::Destruct();
}

// sub_14092ac70  name: DialogueMenu::CloseMenu  // src: EXE (FxDelegate callback "CloseMenu" registered by sub_14092a980, vtable slot of that class)
// sub_14092ac70: if this->+0x18 set, flag UI state, call sub_1401b47f0 with a TLS-tagged scope, then log "DialogueMode".
void DialogueMenu::CloseMenu() {
    SKD_FN(14092ac70);
    // +0x18 is read as a pointer here, not as the header's depthPriority byte, so keep the raw offset
    if (*(void**)&this->depthPriority) {
        DialogueMenu_bMenuFadingOut = 1;
        *(char*)&((PlayerCharacter*)g_pPlayer)->playerFlags.goToJailQueued |= 2;
        unsigned int* tag = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium) (TLS slot holding the scope tag)
        TagScope g(tag, 0x46);  // src: GUESS (low) (RAII guard that restores the tag on exit)
        UIMessageQueue* msgQueue = g_pUIMessageQueue;  // src: GUESS (medium) (passed as this to UIMessageQueue::AddMessage)
        InterfaceStrings* src = g_pInterfaceStrings;  // src: GUESS (low) (base for +0xa0 message source)
        IUIMessageData* data = HUDData_CreateHUDData_8da10(9, 0, str_Empty_19, nullptr);  // src: GUESS (low) (message payload)
        msgQueue->AddMessage(&*(uint64_t*)&src->hudMenu.data, 0, data);
        SendHUDMessage_PopHUDMode(str_DialogueMode);
    }
}

// sub_14092af00  name: DialogueMenu::ShowDialogueText  // src: GUESS (confidence: medium) (sends ShowDialogueText event to uiMovie)
void DialogueMenu::ShowDialogueText(const char** textArg /* src: GUESS (low) */) {
    SKD_FN(14092af00);
    FxResponseArgs1 args;  // src: GUESS (medium) response payload for the movie call
    const char* text = *textArg ? *textArg : &(*(char*)&str_Empty_19);  // src: GUESS (medium) dialogue line, empty string fallback
    args.Add(GFxValue(text));
    FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"ShowDialogueText", (Provider*)&args);
}

// sub_14092b0d0  name: DialogueMenu::ShowTopicList  // src: LE_MAP (?ShowTopicList@DialogueMenu@@IAEX_N@Z, matched by unique string "PopulateDialogueList")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14092b0d0: populates and displays the dialogue topic list on DialogueMenu
void DialogueMenu::ShowTopicList(bool resetSelection /* src: GUESS (low) */) {
    SKD_FN(14092b0d0);
    EnterCriticalSection((LPCRITICAL_SECTION)MenuTopicManager_pInstance->criticalSection);
    MenuTopicManager* mgr = MenuTopicManager_pInstance;  // src: GUESS (medium)
    if (*(uint8_t*)&mgr->forceGoodbye != 0 || !MenuTopicManager_ResetSelectedResponse(mgr, 0)) {
        *(uint8_t*)&MenuTopicManager_pInstance->shutMenu = 1;
    } else {
        FxArgs2 args2;  // src: GUESS (medium)
        FxArgsList argsList;  // src: GUESS (medium)
        BSTArrayStr strArr;  // src: GUESS (medium)

        int topicIdx = 0;  // src: GUESS (medium)
        do {
            DialogueResponseNode* entry = sub_1405ee800(MenuTopicManager_pInstance);  // src: GUESS (medium)
            if (entry->isHidden == 0) {
                uint16_t len16 = entry->textLength;
                uint32_t len;  // src: GUESS (medium)
                if (len16 == 0xFFFF) {
                    const char* s = (const char*)entry->parent;  // src: GUESS (medium)
                    size_t l = -1;  // src: GUESS (medium)
                    do {
                        ++l;
                    } while (s[l] != 0);
                    len = l;
                } else {
                    len = len16;
                }

                if (len == 0) {
                    GFxVal v(sEmpty);
                    GFxValueArray_PushBack((char*)&argsList.arr, (char*)&v);
                    v.ReleaseLeave();
                } else {
                    const char* s = (const char*)entry->parent;  // src: GUESS (medium)
                    const char* str1 = s ? s : str_Empty_19;  // src: GUESS (medium)
                    {
                        GFxVal v(str1);
                        GFxValueArray_PushBack((char*)&argsList.arr, (char*)&v);
                        v.ReleaseLeave();
                    }
                    const char* currentText = (const char*)entry->parent;  // src: GUESS (medium)
                    const char* str2 = currentText ? currentText : str_Empty_19;  // src: GUESS (medium)
                    unsigned newIdx;  // src: GUESS (medium)
                    {
                        AllocFunc af(&strArr.data);
                        newIdx = BSTArrayBase_AddUninitialized(&strArr.size, (IAllocatorFunctor*)&af, strArr.cap, 0x10);
                    }
                    if (newIdx != 0xFFFFFFFF) {
                        BSStr* elem = &strArr.data[newIdx];  // src: GUESS (medium)
                        elem->data = nullptr;
                        *(uint32_t*)&elem->len = 0;
                        BSString_Set_0d710(elem, str2, 0);
                    }
                }

                {
                    bool flag = entry->isNewTopic != 0;  // src: GUESS (medium)
                    GFxVal v(flag);
                    GFxValueArray_PushBack((char*)&argsList.arr, (char*)&v);
                    v.ReleaseLeave();
                }
                {
                    GFxVal v((double)(unsigned int)topicIdx);
                    GFxValueArray_PushBack((char*)&argsList.arr, (char*)&v);
                    v.ReleaseLeave();
                }
            }
            ++topicIdx;
        } while (sub_1405ee6a0((char*)MenuTopicManager_pInstance));

        uint32_t stateFlags = 0;  // src: GUESS (medium)
        if ((uint32_t)argsList.arr.size <= 1) {
            *(uint8_t*)&MenuTopicManager_pInstance->shutMenu = 1;
        } else {
            uint32_t oldSize = this->lastTopicTexts.size;  // src: GUESS (medium)
            bool same = (oldSize != 0);  // src: GUESS (medium)
            BSStr* cur = oldSize ? (BSStr*)this->lastTopicTexts.data : nullptr;  // src: GUESS (medium)

            while (true) {
                bool cond = false;  // src: GUESS (medium)
                if (same) {
                    stateFlags |= 1;
                    uint32_t sz = this->lastTopicTexts.size;  // src: GUESS (medium)
                    BSStr* end = sz ? ((BSStr*)this->lastTopicTexts.data + sz) : nullptr;  // src: GUESS (medium)
                    if (cur != end) {
                        cond = true;
                    }
                }
                if (stateFlags & 1) {
                    stateFlags &= ~1u;
                }
                if (!cond) {
                    break;
                }

                uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                uint32_t n = strArr.size;  // src: GUESS (medium)
                uint32_t i = 0;  // src: GUESS (medium)
                if (n != 0) {
                    size_t off = 0;  // src: GUESS (medium)
                    do {
                        uint32_t curIdx = i;  // src: GUESS (medium)
                        if (foundIdx != 0xFFFFFFFF) {
                            break;
                        }
                        const char* previousText = cur->data ? cur->data : str_Empty_19;  // src: GUESS (medium)
                        const char* raw2 = *(const char**)((char*)strArr.data + off);  // src: GUESS (medium)
                        const char* currentText = raw2 ? raw2 : str_Empty_19;  // src: GUESS (medium)
                        int cmp;  // src: GUESS (medium)
                        if (previousText) {
                            cmp = _stricmp(currentText, previousText);
                        } else {
                            cmp = (raw2 != nullptr);
                        }
                        ++i;
                        off += 0x10;
                        foundIdx = (cmp != 0) ? 0xFFFFFFFF : curIdx;
                    } while (i < n);
                }
                ++cur;
                same = (foundIdx != 0xFFFFFFFF) ? same : false;
            }

            {
                GFxVal v(same);
                args2.Add_14092b0d0(v);
                v.ReleaseLeave();
            }

            uint32_t tmpSize = strArr.size;  // src: GUESS (medium)
            strArr.size = this->lastTopicTexts.size;
            this->lastTopicTexts.size = tmpSize;

            uint32_t tmpCap = strArr.cap;  // src: GUESS (medium)
            strArr.cap = this->lastTopicTexts.capacity;
            this->lastTopicTexts.capacity = tmpCap;

            BSStr* tmpData = strArr.data;  // src: GUESS (medium)
            strArr.data = (BSStr*)this->lastTopicTexts.data;
            this->lastTopicTexts.data = tmpData;

            {
                GFxVal v(resetSelection);
                args2.Add_14092b0d0(v);
                v.ReleaseLeave();
            }

            double selIdx;  // src: GUESS (medium)
            if (same) {
                selIdx = -1.0;
            } else {
                selIdx = (double)(unsigned int)MenuTopicManager_GetRecentlyClickedTopicIndex((char*)MenuTopicManager_pInstance);
            }
            {
                GFxVal v(selIdx);
                GFxValueArray_PushBack((char*)&argsList.arr, (char*)&v);
                v.ReleaseLeave();
            }

            ((void (*)(void* ctx, void* val, Provider_14092b0d0* prov, void* unused))FxValue_AssignAndInvokeCall)(this->uiMovie, "PopulateDialogueList", (Provider_14092b0d0*)&argsList, nullptr);
            ((void (*)(void* ctx, void* val, Provider_14092b0d0* prov, void* unused))FxValue_AssignAndInvokeCall)(this->uiMovie, "ShowDialogueList", (Provider_14092b0d0*)&args2, nullptr);
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)MenuTopicManager_pInstance->criticalSection);
}

// sub_14092ab30  name: DialogueMenu::SkipText  // src: EXE (FxDelegate callback "SkipText" registered by sub_14092a980, vtable slot of that class)
// sub_14092ab30: EnterCriticalSection(&g->cs @+0x40); sub_1405f0820(g); LeaveCriticalSection(&g->cs @+0x40)
// static
void DialogueMenu::SkipText() {
    SKD_FN(14092ab30);
    EnterCriticalSection((LPCRITICAL_SECTION)MenuTopicManager_pInstance->criticalSection);
    MenuTopicManager_SkipText(MenuTopicManager_pInstance);
    LeaveCriticalSection((LPCRITICAL_SECTION)MenuTopicManager_pInstance->criticalSection);
}

// sub_14092ac00  name: DialogueMenu::FadeDone  // src: EXE (FxDelegate callback "FadeDone" registered by sub_14092a980, vtable slot of that class)
// TLS tag scope (set 0x46 at module-TLS+0x768) around sub_1401b47f0 call.
// sub_1401b47f0 is UIMessageQueue::AddMessage.
// static
void DialogueMenu::FadeDone() {
    SKD_FN(14092ac00);
    char* tlsBlock = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope_14092ac00 tagScope(tlsBlock);  // src: GUESS (high)
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->dialogueMenu, 3, 0);
}

// sub_14092b7f0  name: DialogueMenu::ShowMenu  // src: LE_MAP (?ShowMenu@DialogueMenu@@IAEXPAVBSUIMessageData@@@Z, matched by unique string "SetSpeakerName")
// Reconstructs sub_14092b7f0 (DialogueMenu speaker name & subtitle position update)
void DialogueMenu::ShowMenu(BSUIMessageData* eventData /* src: GUESS (low) */) {
    SKD_FN(14092b7f0);
    IMenu* menu /* src: GUESS (medium) */ = (IMenu*)this;
    TagScope_14092b7f0 tag(0x46);  // src: GUESS (low) RAII tag save/restore around the body

    Provider_14092b7f0 resp;  // src: GUESS (low) GFxValue_14092b7f0 argument pack for SetSpeakerName

    const char** pStr = (const char**)eventData->str;  // src: GUESS (low)
    const char* str = *pStr ? *pStr : str_Empty_19;  // src: GUESS (low)

    {
        GFxValue_14092b7f0 tmp(str);  // src: GUESS (low)
        resp.index = 2;
        resp.args[1] = tmp;
    }

    ((void (*)(void* ctx, void* val, Provider_14092b7f0* prov, void* unused))FxValue_AssignAndInvokeCall)(menu->uiMovie, "SetSpeakerName", &resp, nullptr);

    InterfaceStrings* msgQueue = g_pInterfaceStrings;  // src: GUESS (low)
    UIMessageQueue* msgTarget = g_pUIMessageQueue;  // src: GUESS (low)
    IUIMessageData* msgData = ((IUIMessageData * (*)(int a1, char a2, const char* a3, int a4)) HUDData_CreateHUDData_8da10)(9, 1, str_Empty_19, 0);  // src: GUESS (low)
    msgTarget->AddMessage(&*(uint64_t*)&msgQueue->hudMenu.data, 0, msgData);

    unsigned short xPosA = BSAudioUtil_ClampFadeTimeSeconds(fNonDialogVoiceDuckingFadeOut_Audio);  // src: GUESS (low)
    unsigned short yPosA = BSAudioUtil_ClampAttenDecibels(fNonDialogVoiceDucking_Audio);  // src: GUESS (low)

    EnsureSingletonInit();
    Opaque_14092b7f0_posBuf* posBuf;  // src: GUESS (low) scratch slot for subtitle position object
    if (g_DialogueMenu_ShowMenu_flag && g_DialogueMenu_ShowMenu_ptr) {
        InitPointerHolder(&posBuf, g_DialogueMenu_ShowMenu_ptr + 0x30);
        BSSoundCategoryHandle_FadeTo(&posBuf, (void*)(uintptr_t)yPosA, xPosA);
    }

    unsigned short xPosB = BSAudioUtil_ClampFadeTimeSeconds(fNonDialogVoiceDuckingFadeOut_Audio);  // src: GUESS (low)
    unsigned short yPosB = BSAudioUtil_ClampAttenDecibels(fNonDialogVoiceDucking_Audio);  // src: GUESS (low)

    EnsureSingletonInit();
    if (g_DialogueMenu_ShowMenu_flag_2 && g_DialogueMenu_ShowMenu_ptr_2) {
        InitPointerHolder(&posBuf, g_DialogueMenu_ShowMenu_ptr_2 + 0x30);
        BSSoundCategoryHandle_FadeTo(&posBuf, (void*)(uintptr_t)yPosB, xPosB);
    }
}
