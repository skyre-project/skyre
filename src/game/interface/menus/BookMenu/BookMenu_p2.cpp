// BookMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BookMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BookMenu.cpp.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BookMenu.h"
#include <string.h>
#include "types/TESModelTextureSwap.h"
#include "types/UI3DSceneManager.h"
#include "types/BSFadeNode.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include <math.h>
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409084b0_DAT_143255c40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409084b0_DAT_143255c40 {
    unsigned char _pad_0[0x120];
    char* bookData;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1409084b0_DAT_143255c40) == 0x128, "Struct_1409084b0_DAT_143255c40 layout");
}

namespace {
// Struct_1409084b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409084b0_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409084b0_unk00) == 0x50, "Struct_1409084b0_unk00 layout");
}
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(void** self);  // 140556240
extern "C" void SimpleAnimationGraphManagerHolder_WaitForLoadingTask(void* self);  // 140556560
extern "C" long long sub_1409088e0(void** entryArray);
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" void UI3DSceneManager_DetachChild_8ac60(char* self, char* node, int slot);  // 14098ac60
extern "C" long long UI3DSceneManager_PopLightScheme_8adc0(char* self, int lightScheme);  // 14098adc0
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" long long BSScaleformExternalTexture_ReleaseRefs(void** self);  // 14116f430
extern "C" char vtbl_1418277a8[];
extern "C" char vtbl_14196fd90[];
extern "C" char vtbl_14196fde0[];
extern "C" char vtbl_14196fe88[];
extern "C" char* DAT_143230018;
extern "C" char* DAT_143230a00;
extern "C" void* DAT_143255c30;
extern "C" void* DAT_143255c38;
extern "C" char* DAT_143255c58;
extern "C" unsigned short DAT_143255c60;
extern "C" unsigned short DAT_143255c62;
extern "C" char* DAT_143255c68;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Base0 {
    void* vtbl0;
    char pad08[0x28];
    __forceinline ~Base0() {
        IMenu_dtor_6ed80(&vtbl0);
    }
};

struct Base30 {
    void* vtbl30;
    char pad38[0x10];
    __forceinline ~Base30() {
        SimpleAnimationGraphManagerHolder_dtor_56240(&vtbl30);
    }
};

struct Base48 {
    void* vtbl48;
    __forceinline ~Base48() {
        vtbl48 = vtbl_1418277a8;
    }
};

struct Member50 {
    char* data;
    unsigned int cap;
    unsigned int pad5C;
    unsigned int size;
    unsigned int pad64;
    __forceinline ~Member50() {
        sub_1409088e0((void**)&data);
    }
};

struct Member68 {
    void* ptr;
    __forceinline ~Member68() {
        void* p = ptr;
        if (p) {
            (*(void (**)(void*))(*(char**)p + 0x228))(p);
        }
    }
};

struct Member70 {
    RefObj* ptr;
    __forceinline ~Member70() {
        RefObj* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct Member88 {
    RefObj* ptr;
    __forceinline ~Member88() {
        RefObj* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct BookMenu_140906110 : Base0, Base30, Base48 {
    Member50 m50;
    Member68 m68;
    Member70 m70;
    char pad78[0x10];
    Member88 m88;

    __forceinline ~BookMenu_140906110() {
        vtbl0 = vtbl_14196fd90;
        vtbl30 = vtbl_14196fde0;
        vtbl48 = vtbl_14196fe88;

        char* p = m50.data;
        if (p) {
            unsigned int n = m50.size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    BSScaleformExternalTexture_ReleaseRefs((void**)p);
                    p += 0x18;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&m50.data);
            m50.size = 0;
        }

        // shared string buffer: lazily allocated via MemoryManager, released if unused
        char* oldStr = g_BookMenu_data;
        char* curStr = oldStr;
        unsigned int ok = 1;
        char* checkStr = oldStr;
        if (g_BookMenu_dtor_06110_short < 1) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            curStr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);  // MemoryManager::GetThreadScrapHeap
            g_BookMenu_data = curStr;
            checkStr = curStr;
            g_BookMenu_dtor_06110_short = (curStr != nullptr) ? 1 : 0;
            if (!curStr) {
                ok = 0;
            }
        }
        if (checkStr) {
            char* newStr;
            if (ok) {
                *curStr = 0;
                g_BookMenu_int = 0;
                newStr = g_BookMenu_data;
            } else {
                newStr = nullptr;
                g_BookMenu_data = nullptr;
                *(unsigned int*)&g_BookMenu_int = 0;
            }
            if (oldStr != newStr && oldStr) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                MemoryManager_Instance_cbuffer.Deallocate(oldStr, false);  // MemoryManager::Deallocate
            }
        }

        BookMenu_pTextExtra = nullptr;
        BookMenu_pBookExtraDataList = nullptr;

        UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager_pInstance, (char*)m70.ptr, 3);

        RefObj* p70 = m70.ptr;
        if (p70) {
            m70.ptr = nullptr;
            if (_InterlockedExchangeAdd(&p70->refCount, -1) == 1) {
                ((NiRefObject*)p70)->DeleteThis();
            }
        }

        void* p68 = m68.ptr;
        if (p68) {
            (*(void (**)(void*))(*(char**)p68 + 0x228))(p68);
        }
        m68.ptr = nullptr;

        char* g68 = BookMenu_spBookREFR;
        if (g68) {
            BookMenu_spBookREFR = nullptr;
            RefObj* r = (RefObj*)(g68 + 0x20);
            if (((_InterlockedExchangeAdd(&r->refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }

        UI3DSceneManager_PopLightScheme_8adc0(UI3DSceneManager_pInstance, 3);
        SendHUDMessage_PopHUDMode("BookMode");  // SendHUDMessage::PopHUDMode
        UIBlurManager_DecrementBlurCount(g_pUIBlurManager);  // UIBlurManager::DecrementBlurCount
        SimpleAnimationGraphManagerHolder_WaitForLoadingTask(&vtbl30);
    }
};

}
struct MemoryManager;
struct Provider;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_14196f548[];
extern "C" char* sub_140189930(char* a, char* b);
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void BookMenu_PrepareBookText(BookMenu* self, char* text, unsigned int textLen);  // 1409078c0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&tls_memContext), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        const char* pString;
        bool BValue;
        int* pData;
    };

    GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }
    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline GFxValue(const char* s) : pObjectInterface(nullptr), Type(4), pString(s) {}
    __forceinline GFxValue(bool b) : pObjectInterface(nullptr), Type(2) { BValue = b; }

    __forceinline void ReleaseManaged() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void AcquireManaged(const GFxValue& src) {
        if ((src.Type & 0x40) != 0) {
            pObjectInterface = src.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(src.pObjectInterface, (char*)this, src.pData);
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            ReleaseManaged();
            Type = rhs.Type;
            pData = rhs.pData;
            AcquireManaged(rhs);
        }
        return *this;
    }
};

struct FxResponseArgs2 {
    void** vftable;
    GFxValue args[3];
    unsigned int idx;
    unsigned int pad54;

    __forceinline FxResponseArgs2() : vftable(vtbl_14196f548), idx(1) {}

    __forceinline void Add(const GFxValue& v) {
        if (idx <= 2) {
            args[idx++] = v;
        }
    }
};

__forceinline char* CloneGlobalString(unsigned int& outLen) {
    unsigned long long len;
    if (g_BookMenu_int == 0xFFFF) {
        const char* s = g_BookMenu_data;
        len = 0xFFFFFFFFFFFFFFFFULL;
        do {
            ++len;
        } while (s[len] != 0);
    } else {
        len = g_BookMenu_int;
    }
    outLen = len;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    unsigned int allocSize = len + 1;
    char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
    const char* src = str_Empty_19;
    if (g_BookMenu_data) {
        src = g_BookMenu_data;
    }
    strcpy_s(buf, allocSize, src);
    buf[(unsigned int)len] = 0;
    return buf;
}

}
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char* dst, size_t dstSize, const char* src, size_t count);
extern "C" char* BSResource_RemapTable_ctor(char* tbl);  // 140ed3cd0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417a4c40(void);
extern "C" char DAT_143255d30[];
extern "C" int DAT_143255e30;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct EhScope {
    ~EhScope() {}
};
}
namespace {
// Struct_1409084b0_obj1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409084b0_obj1 {
    Struct_1409084b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    void* ctrl;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1409084b0_obj1) == 0x130, "Struct_1409084b0_obj1 layout");
}
extern "C" bool SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(SimpleAnimationGraphManagerHolder* self, void* a2, BSFadeNode* a3, unsigned int a4);  // 140556360
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" NiObject* NiObject_Clone_dc850(void** self);  // 140edc850
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" int BSModelDB_Demand_c92c0(const void* a, void* out, void* args);  // 140fc92c0
extern "C" char* DAT_143255c40;
extern "C" float DAT_143255c70;
extern "C" float DAT_143255c74;
extern "C" float DAT_143255c78;
extern "C" float DAT_1420ba7a0;
extern "C" __m128 DAT_143255c80;
extern "C" __m128 DAT_143255c90;
extern "C" uint32_t DAT_143255ca0;
extern "C" const char* DAT_1420ba7b8;
extern "C" const char* DAT_1420ba7d8;
namespace {

struct RefObj_1409084b0 {
    void** vtbl;
    volatile long refCount;
};

struct NiPtrGuard {
    RefObj_1409084b0* p;
    __forceinline NiPtrGuard() : p(nullptr) {}
    __forceinline ~NiPtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct LoadParams {
    uint32_t f0;
    uint32_t f4;
    uint8_t f8;
    uint16_t f9;
    uint8_t fb;
};

struct UpdateData {
    float time;
    uint32_t flags;
};

__forceinline void AssignRef(RefObj_1409084b0** slot, RefObj_1409084b0* val) {
    RefObj_1409084b0* old = *slot;
    if (old != val) {
        if (val) {
            _InterlockedIncrement(&val->refCount);
        }
        *slot = val;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

}
extern "C" int DAT_14333617c;
extern "C" int DAT_143336180;
namespace {
#pragma pack(push, 4)  // retail writes the qword fields at 4-byte aligned offsets
struct ViewportParams {
    int screenW;
    int screenH;
    int x;
    int y;
    int w;
    int h;
    uint64_t zero0;
    uint64_t zero1;
    uint32_t one0;
    uint64_t one1;
};
#pragma pack(pop)
static_assert(sizeof(ViewportParams) == 0x34, "retail layout");
static_assert(offsetof(ViewportParams, one0) == 0x28 && offsetof(ViewportParams, one1) == 0x2c, "retail layout");
}

// sub_140906110  name: BookMenu::~BookMenu  // src: FO4_PDB (BookMenu::~BookMenu, grow rv6 G3)
// sub_140906110: BookMenu::~BookMenu
void BookMenu::Destruct() {
    SKD_FN(140906110);
    BookMenu_140906110* self = (BookMenu_140906110*)this;
    self->BookMenu_140906110::~BookMenu_140906110();
}

// sub_140907520  name: BookMenu::SetBookText  // src: LE_MAP (?SetBookText@BookMenu@@IAEXXZ, matched by unique string "SetBookText")
// sub_140907520: prepares book text buffer, updates BookMenu state, and invokes Scaleform "SetBookText"
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub (book pages had no text).
void BookMenu::SetBookText() {
    SKD_FN(140907520);
    TagScope tag(0x48);

    unsigned int len;
    char* buf;
    if (BookMenu_pTextExtra) {
        sub_140189930(((char*)BookMenu_pTextExtra), (char*)&g_BookMenu_data);
        buf = CloneGlobalString(len);
    } else {
        buf = CloneGlobalString(len);
    }

    BookMenu_PrepareBookText(this, buf, len);

    if (this->book != nullptr) {
        FxResponseArgs2 resp;
        {
            GFxValue vStr(buf);
            resp.idx = 2;
            resp.args[1].ReleaseManaged();
            resp.args[1].Type = vStr.Type;
            resp.args[1].pData = vStr.pData;
            resp.args[1].AcquireManaged(vStr);
            if ((vStr.Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(vStr.pObjectInterface, (char*)&vStr, vStr.pData);
            }
        }
        {
            GFxValue vBool(this->isNote);
            resp.Add(vBool);
            if ((vBool.Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(vBool.pObjectInterface, (char*)&vBool, vBool.pData);
            }
        }
        FxValue_AssignAndInvokeCall(this->book, (int*)"SetBookText", (Provider*)&resp);
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(buf, false);
}

// sub_140907b60  name: BookMenu::GetIMGTagFilename  // src: LE_MAP (?GetIMGTagFilename@BookMenu@@IAEXPADII0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140907b60: extracts and normalizes an "img://" path from a quoted attribute string
void BookMenu::GetIMGTagFilename(char* attrText /* src: GUESS (medium) */, unsigned int bufLen /* src: GUESS (medium) */, unsigned int attrOffset /* src: GUESS (medium) */, char* outPath /* src: GUESS (medium) */) {
    SKD_FN(140907b60);
    (void)this;
    EhScope eh;
    (void)eh;

    unsigned int pathStart = attrOffset + 9;  // src: GUESS (medium)
    unsigned int closeQuoteIdx = 0;  // src: GUESS (high)

    if (pathStart < bufLen) {
        unsigned int scanIdx = attrOffset + 10;  // src: GUESS (medium)
        while (scanIdx < bufLen) {
            char ch = attrText[scanIdx];  // src: GUESS (medium)
            if (ch == '\'' || ch == '\"') {
                closeQuoteIdx = scanIdx;
            }
            ++scanIdx;
            if (closeQuoteIdx != 0) {
                // decode the tail of the attribute through the lookup table
                unsigned int decodeIdx = attrOffset + 16;  // src: GUESS (medium)
                if (decodeIdx <= closeQuoteIdx) {
                    int* tlsEpoch = &_Init_thread_epoch;  // src: GUESS (medium)
                    char* charMap = BSResource_EntryDB_GetSingleton_static_data;  // src: GUESS (medium)
                    do {
                        if (BSResource_EntryDB_GetSingleton_guard > *tlsEpoch) {
                            crt_Init_thread_header(&BSResource_EntryDB_GetSingleton_guard);
                            if (BSResource_EntryDB_GetSingleton_guard == -1) {
                                BSResource_RemapTable_ctor(charMap);
                                crt_atexit(dtor_1417a4c40);
                                crt_Init_thread_footer(&BSResource_EntryDB_GetSingleton_guard);
                            }
                        }
                        attrText[decodeIdx] = charMap[(unsigned char)attrText[decodeIdx]];
                        ++decodeIdx;
                    } while (decodeIdx <= closeQuoteIdx);
                }

                const char* pathText = attrText + pathStart;  // src: GUESS (medium)
                int matchIdx = 0;  // src: GUESS (low)
                size_t pathLen = strlen(pathText);  // src: GUESS (medium)
                s64 maxPos = (int)pathLen - 5;  // src: GUESS (medium)
                if (maxPos > 0) {
                    s64 searchPos = 0;  // src: GUESS (medium)
                    const char* imgPrefix = "img://";  // src: GUESS (high)
                    ptrdiff_t needleDelta = pathText - imgPrefix;  // src: GUESS (medium)
                    for (;;) {
                        int matchedChars = 0;  // src: GUESS (medium)
                        for (s64 j = 0; j < 6; ++j) {
                            int lowerHay = tolower(imgPrefix[needleDelta + searchPos + j]);  // src: GUESS (medium)
                            int lowerNeedle = tolower(imgPrefix[j]);  // src: GUESS (medium)
                            if (lowerHay != lowerNeedle)
                                break;
                            ++matchedChars;
                        }
                        if (matchedChars == 6) {
                            if (pathText + matchIdx != nullptr) {
                                pathStart = attrOffset + 15;
                            }
                            break;
                        }
                        ++matchIdx;
                        ++searchPos;
                        if (searchPos >= maxPos)
                            break;
                    }
                }

                // copy the normalized path (without the leading "img://" scheme) out
                if (closeQuoteIdx > pathStart + 1) {
                    unsigned int copyLen = closeQuoteIdx - pathStart - 1;  // src: GUESS (high)
                    strncpy_s(outPath, (size_t)copyLen + 1, attrText + pathStart + 1, copyLen);
                }
                return;
            }
        }
    }
}

// sub_1409084b0  name: BookMenu::LoadBook  // src: LE_MAP (?LoadBook@BookMenu@@IAEXXZ, matched by unique string "Clutter/Books/Book01/Character Assets/Book01.nif")
// sub_1409084b0: loads and initializes the book 3D model and its root/page nodes
void BookMenu::LoadBook() {
    SKD_FN(1409084b0);
    LoadParams params;  // src: GUESS (medium)
    params.f0 = 0;
    params.f4 = 3;
    *(uint16_t*)((char*)&params + 9) = 0x100;
    *(uint8_t*)((char*)&params + 11) = 1;
    params.f8 = 1;

    NiPtrGuard spModel;  // src: GUESS (medium)

    const char* path;  // src: GUESS (medium)
    if (BookMenu_pBookObject && ((Struct_1409084b0_DAT_143255c40*)BookMenu_pBookObject)->bookData) {
        TESModelTextureSwap* setting = (TESModelTextureSwap*)(((Struct_1409084b0_DAT_143255c40*)BookMenu_pBookObject)->bookData + 0x30);  // src: GUESS (low)
        path = setting->GetModel();
    } else {
        path = "Clutter/Books/Book01/Character Assets/Book01.nif";
    }

    BSModelDB_Demand_c92c0(path, &spModel.p, &params);
    NiObject* cloned = NiObject_Clone_dc850((void**)spModel.p);  // src: GUESS (medium)
    // store the cloned model into bookModel, releasing the previous one
    AssignRef((RefObj_1409084b0**)&this->bookModel, (RefObj_1409084b0*)cloned);

    BSFadeNode* root = (BSFadeNode*)(this->bookModel);  // src: GUESS (medium)
    if (root) {
        SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(&static_cast<SimpleAnimationGraphManagerHolder&>(*this), nullptr, root, 0);
    }

    // node: the book model; its transform fields are written at raw offsets
    NiAVObject* node = this->bookModel;  // src: GUESS (medium)
    node->local.translate.x = g_BookMenu_float_2;
    node->local.translate.y = g_BookMenu_float_3;
    node->local.translate.z = g_BookMenu_float_4;

    node = this->bookModel;
    node->local.scale = fabsf(g_BookMenu_float);

    node = this->bookModel;
    _mm_storeu_ps((float*)&node->local, g_BookMenu_vector);
    _mm_storeu_ps(&node->local.rotate.entry[1][1], g_BookMenu_vector_2);
    *(uint32_t*)&node->local.rotate.entry[2][2] = g_BookMenu_int_2;

    UpdateData upd;  // src: GUESS (medium)
    upd.time = 0.0f;
    upd.flags = 0;
    NiAVObject_Update(this->bookModel, &upd);
    ((UI3DSceneManager*)UI3DSceneManager_pInstance)->AttachChild(this->bookModel, 3);

    Struct_1409084b0_obj1* obj1;  // src: GUESS (medium)
    {
        NiAVObject* n = this->bookModel;  // src: GUESS (low)
        FixedStr str1(BookBaseTriStrips);
        obj1 = (Struct_1409084b0_obj1*)n->GetObjectByName(&str1.data);
    }

    if (this->book && obj1) {
        if ((*(void* (**)(void*))(obj1->vtbl)->unk48)(obj1)) {
            void* ctrl = obj1->ctrl;  // src: GUESS (low)
            if (ctrl) {
                *(void**)&this->pageTexture = (*(void* (**)(void*))(*(char**)ctrl + 0x1b8))(ctrl);
            }

            NiAVObject* obj2;  // src: GUESS (medium)
            {
                NiAVObject* n = this->bookModel;  // src: GUESS (low)
                FixedStr str2(PageTextSpecifier);
                obj2 = n->GetObjectByName(&str2.data);
            }

            if (obj2) {
                RefObj_1409084b0* node2 = (RefObj_1409084b0*)obj2->AsTriShape();  // src: GUESS (medium)
                // page text geometry slot
                AssignRef((RefObj_1409084b0**)&this->pageTextGeo, node2);
            }
        }
    }
}

// sub_140908720  name: BookMenu::UpdateBookViewport  // src: GUESS (confidence: medium) (scales normalized bounds by screen size into a viewport struct, then calls a vfunc on the book objec)
// sub_140908720: compute viewport rect from normalized float bounds and call vfunc +0xC8 on *(self + 0x68)
void BookMenu::UpdateBookViewport() {
    SKD_FN(140908720);
    ViewportParams vp;  // src: GUESS (medium)
    int sw = g_BookMenu_int_3;  // src: GUESS (medium)
    float left = this->viewportRect.unk00;  // src: GUESS (medium)
    int sh = g_BookMenu_int_4;  // src: GUESS (medium)
    float top = this->viewportRect.unk08;  // src: GUESS (medium)
    float right = this->viewportRect.unk04;  // src: GUESS (medium)
    void* target = this->book;  // src: GUESS (medium)

    float fw = sw;  // src: GUESS (medium)
    vp.screenW = sw;
    vp.screenH = sh;
    vp.one1 = 0x3F800000ULL;
    vp.one0 = 0x3F800000U;
    float fh = sh;  // src: GUESS (medium)

    vp.x = left * fw;
    float bottom = this->viewportRect.unk0C;  // src: GUESS (medium)
    vp.y = top * fh;
    vp.w = (right - left) * fw;
    vp.h = (bottom - top) * fh;
    vp.zero1 = 0;
    vp.zero0 = 0;

    // vfunc +0xC8 on the book movie takes the viewport rect (layout not in headers)
    (*(void (**)(void*, ViewportParams*))(*(char**)target + 0xC8))(target, &vp);
}
