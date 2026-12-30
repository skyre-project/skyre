// MainMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MainMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MainMenu.cpp.
#include "types/BSVirtualKeyboardDevice.h"
#include "types/Struct_14095b130.h"
#include "types/GFxCallArgList.h"
#include "types/MainMenu.h"
#include "types/NiSourceTexture.h"
#include <stdint.h>
#include <string.h>
#include "types/BSSystemEvent.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSWin32SystemUtility.h"
#include "types/IMenu.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include "module_tls.h"
#include "types/BSGamerProfile.h"
#include "types/BSScaleformManager.h"
#include <intrin.h>
#include "types/GRefCountImplCore.h"
#include "types/MessageBoxData.h"
#include "types/MemoryManager.h"

namespace {
// Struct_14095b130_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14095b130_self {
    char* movieView;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_140958340_assignGlobal_g: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140958340_assignGlobal_g {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    int* unk10;  // 10
};
static_assert(sizeof(Struct_140958340_assignGlobal_g) == 0x18, "Struct_140958340_assignGlobal_g layout");
}

namespace {
// Struct_140958340_assignGlobal_src: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140958340_assignGlobal_src {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140958340_assignGlobal_src) == 0x18, "Struct_140958340_assignGlobal_src layout");
}

namespace {
// Struct_140958340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140958340_self {
    unsigned char _pad_0[0x20];
    unsigned char gamerIconTexture[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140958340_self) == 0x28, "Struct_140958340_self layout");
}

namespace {
// Struct_140958340_img: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140958340_img {
    long long pixels;                    // 00  src: GUESS (medium)
    int width;                          // 08  src: GUESS (medium)
    unsigned int height;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140958340_img) == 0x10, "Struct_140958340_img layout");
}

extern "C" {
extern "C" __declspec(thread) int _Init_thread_epoch;

extern const char* DAT_1420bb318;
extern char* DAT_1421a05c0;
extern char* DAT_1421a05c8;
extern char DAT_1431dff88[];
extern unsigned long long DAT_1431dff8c;
extern unsigned int DAT_1431dff94;
extern void* DAT_1431dff98;
extern char* DAT_1431e0120;
extern int DAT_1431e0128;
extern char* DAT_143258240;
extern char DAT_143331f40[];
extern char DAT_14207e584[];

void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);
unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
char** BSFixedString_ctor_b0f90(char** out, const char* str);
void BSFixedString_Release(void* self);
char** BSFixedString_assign_b11e0(char** self, char** other);
void* NiSourceTexture_Create_f3b40(void* arg);
void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int width, unsigned height, long long data, int kind, unsigned fmt, char dynamic);
long long SendUIMessage_6eb60(char* a1, int a2, char a3);
long long BSScaleformExternalTexture_SetTexture(volatile long** a1, volatile long* a2);
void* BSWin32SystemUtility_func(void);
unsigned char BSSystemUtility_CallVirtualSlot8(void* a);
void sub_1415993f0(void* a);
int crt_atexit(void (*func)(void));
void crt_Init_thread_footer(int* guard);
void crt_Init_thread_header(int* guard);
void BSTScatterTable_Clear_On(void);
}
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct FactoryEntry {
    unsigned long long key;
    void* factory;
    FactoryEntry* next;
};
}
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" long long SetMessageOfTheDayReceiver(char* object, void** movie);  // 1406000e0
extern "C" long long BNetLogin_StartWithoutCallback_0f4f0();  // 14060f4f0
extern "C" long long sub_14095ce80();
extern "C" long long ControlMap_SetTextEntryMode(char* obj, char flag);  // 140cefd60
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0
extern "C" bool MainMenu_SetKeyboardText(void* a1, const char* src);  // 14095dfb0
extern "C" char DAT_143258258[];
extern "C" char DAT_143258260[];
extern "C" char DAT_143258268[];
extern "C" char DAT_143258270[];
extern "C" char DAT_143258278[];
extern "C" char DAT_143258280[];
extern "C" char DAT_14197b6e8[];
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_143204b30;
namespace {
struct LocalVal {  // temporary GFx value (ref-counted when flags & 0x40)
    long long ptr;
    unsigned flags;
    unsigned pad;
    long long data;
    ~LocalVal() {
        if (flags & 0x40) GFxValue_ObjectInterface_ObjectRelease((void*)ptr, (char*)this, (int*)data);
    }
};
struct Msg {  // 0x28-byte message sent to the interface singleton
    void* a;
    void* fn;
    long long c;
    long long d;
    unsigned flags;
    unsigned char b0;
    unsigned char b1;
};
// assign a 0x18-byte ref-counted value from src into the global at g (ptr@0, flags@8, data@0x10)
__forceinline void assignGlobal(char* gArg, char* srcArg) {
    Struct_140958340_assignGlobal_g* g = (Struct_140958340_assignGlobal_g*)gArg;
    Struct_140958340_assignGlobal_src* src = (Struct_140958340_assignGlobal_src*)srcArg;
    if ((char*)g == (char*)src) return;
    if ((g->unk08 & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(*(void**)g, (char*)g, g->unk10);
        *(long long*)g = 0;
    }
    g->unk08 = src->unk08;
    *(long long*)&g->unk10 = src->unk10;
    if ((src->unk08 & 0x40) != 0) {
        *(long long*)g = *(long long*)src;
        GFxValue_ObjectInterface_ObjectAddRef(*(void**)g, (char*)g, (int*)src->unk10);
    }
}
}
struct BSWin32SystemUtility;
struct MainMenu;
// Opaque_14095b5e0_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095b5e0_h;
// Opaque_14095b5e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095b5e0_unused;
struct Provider;
extern "C" char DAT_14197ba50[];
extern "C" char DAT_14197ba60[];
extern "C" const char* DAT_141b51d18;
extern "C" void* DAT_143223e10;
extern "C" void* DAT_1421a36f8;
extern "C" char DAT_1420bb360;
struct FindDataA {
    char raw[0x140];
};
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char* name, FindDataA* fd);
extern "C" __declspec(dllimport) int __stdcall FindClose(void* h);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* dst, unsigned long long cap, const char* src);
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" bool Upsell_IsAvailable(MainMenu* a1);  // 140611be0
extern "C" bool ReturnFalse_99440(BSWin32SystemUtility* self);  // 141599440
extern "C" int GetBethesdaPlatformState();  // 1406003c0
extern "C" bool sub_140a68ac0(void* a1);
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* name, Provider* args, void* unused);  // 14117a9d0
// 14117a9d0
namespace {

struct GVal {  // Scaleform GFxValue (0x18)
    void* obj;
    unsigned type;
    long long data;
};

struct TVal : GVal {
    TVal() {
        obj = 0;
        type = 0;
    }
    explicit TVal(bool b) {
        obj = 0;
        type = 2;
        *(bool*)&data = b;
    }
    ~TVal() {
        if ((type >> 6) & 1) {
            ((void (*)(void* iface, void* val, void* data))GFxValue_ObjectInterface_ObjectRelease)(obj, this, (void*)data);
            obj = 0;
        }
    }
};

__forceinline void Assign(GVal* d, const GVal* s) {
    if (d != s) {
        if ((d->type >> 6) & 1) {
            ((void (*)(void* iface, void* val, void* data))GFxValue_ObjectInterface_ObjectRelease)(d->obj, d, (void*)d->data);
            d->obj = 0;
        }
        d->type = s->type;
        d->data = s->data;
        if ((s->type >> 6) & 1) {
            d->obj = s->obj;
            ((void (*)(void* iface, void* val, void* data))GFxValue_ObjectInterface_ObjectAddRef)(d->obj, d, (void*)d->data);
        }
    }
}

struct Args {  // FxResponseArgs<15>
    void* vtbl;
    GVal values[16];
    unsigned count;
    Args() {
        vtbl = FxResponseArgs_15_vftable;
        EHVectorConstructorIterator(values, 0x18, 0x10, GFxValue_ctor_75550, GFxValue_Release);
        count = 1;
    }
    ~Args() { CRT_EHVectorDestructorIterator(values, 0x18, 0x10, GFxValue_Release); }
    __forceinline void Add(const GVal& v) {
        if (count <= 0xF) {
            GVal* d = &values[count++];
            Assign(d, &v);
        }
    }
    __forceinline void Add(bool b) {
        TVal v(b);
        Add(v);
    }
};
}
struct BSScaleformExternalTexture;
struct IMenu;
struct NiTexture;
namespace {
// Struct_14095e790_menu: the part of an object this function uses; src: SHAPE (a view, used as MainMenu by the code it comes from or goes to, field names from there)
struct Struct_14095e790_menu {
    unsigned char _pad_0[0x40];
    char* __vftable_GFxFunctionHandler_;                        // 40
    unsigned int refCount;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14095e790_menu) == 0x50, "Struct_14095e790_menu layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" char* DAT_143275ae0;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_1417f3e70[];
extern "C" char DAT_14190ac28[];
extern "C" char DAT_1418ef390[];
extern "C" char DAT_14197b570[];
extern "C" char DAT_14197b5c0[];
extern "C" char DAT_14197b5d8[];
extern "C" char DAT_14197b5f0[];
extern "C" char DAT_14197b800[];
extern "C" char DAT_143258290[];
extern "C" const char* DAT_1420bb2b8;
extern "C" unsigned short DAT_1420bb2e8;
extern "C" unsigned short DAT_143258228;
extern "C" char* DAT_143258220;
extern "C" unsigned char DAT_143258201;
extern "C" unsigned char DAT_143258202;
extern "C" char* DAT_143258250;
extern "C" char* DAT_1420b01f0;
struct EventSource;
extern "C" char* sub_14116f410(void* a);
extern "C" long long MessageOfTheDay_Register(unsigned int);  // 140600210
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" long long StartMenu_BindLoginCodeObject(IMenu* self);  // 14095c820
extern "C" void BSTEventSource_BSSaveDataEvent_RegisterSink(void* a, void* b);  // 14062f900
extern "C" void BSTEventSource_AddEventSink(void* self, void* sink);  // 1401b5440
extern "C" void* BSWin32GamerProfile_GetSingleton(void);  // 140cfac80
// 140cfac80
namespace {
struct TagScope {
    char* blk;
    unsigned old;
    TagScope() {
        char** tlsp = (char**)__readgsqword(0x58);
        blk = tlsp[g_tls_index];
        old = ((ModuleTls*)blk)->memContext;
        ((ModuleTls*)blk)->memContext = 0x46;
    }
    ~TagScope() { ((ModuleTls*)blk)->memContext = old; }
};
}
extern "C" unsigned int GetGlobal_7b9b0(long long);  // 14057b9b0
struct MemoryManager;
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f03d0[];
extern "C" void* DAT_1420abc78;

// sub_140958340  name: MainMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override)
// sub_140958340: UI message and texture event callback handler
BSEventNotifyControl MainMenu::ProcessEvent(const BSSystemEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSSystemEvent>* a_eventSource) {
    SKD_FN(140958340);
    BSSystemEvent* event = (BSSystemEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    Struct_140958340_self* self /* src: GUESS (high) */ = (Struct_140958340_self*)(&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this));
    int eventType = (event->eventType);  // src: GUESS (medium)
    if (eventType == 0) {
        SendUIMessage_6eb60(g_pInterfaceStrings + 0xA8, 9, 1);
        return BSEventNotifyControl::kContinue;
    }
    if (eventType == 2) {
        SendUIMessage_6eb60(g_pInterfaceStrings + 0xA8, 9, 0);
        return BSEventNotifyControl::kContinue;
    }
    if (eventType != 6) {
        if (eventType == 8) {
            if (BSSystemUtility_CallVirtualSlot8(BSWin32SystemUtility_func())) {
                sub_1415993f0(BSWin32SystemUtility_func());
            }
        }
        return BSEventNotifyControl::kContinue;
    }

    Struct_140958340_img* img = (Struct_140958340_img*)event->iconImage;  // src: GUESS (medium)
    char* msg = nullptr;  // src: GUESS (medium)
    if (img) {
        NiSourceTexture* texObj = (NiSourceTexture*)NiSourceTexture_Create_f3b40(&FixedStr(sGamerIconTextureName_General));  // src: GUESS (medium)
        texObj->rendererTexture = BSGraphics_Renderer_CreateTextureFromBuffer(
            BSGraphics_gRenderer,
            img->width,
            img->height,
            img->pixels,
            0,
            0x1C,
            0);
        BSScaleformExternalTexture_SetTexture((volatile long**)&self->gamerIconTexture, (volatile long*)texObj);
    }

    {
        FixedStr name("BSUIMessageData");  // src: GUESS (medium)
        if (MenuManager_FindOrCreateMenuRecord_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
            if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
                memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1A0);
                MenuManager_FindOrCreateMenuRecord_static_qword = 0;
                MenuManager_FindOrCreateMenuRecord_static_int = 0;
                MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
                MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = nullptr;
                crt_atexit(BSTScatterTable_Clear_On);
                crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
            }
        }

        unsigned int hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)name.data);
        if (MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2) {
            FactoryEntry* entry = (FactoryEntry*)(MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 + 0x18ULL * (hash & ((unsigned int)MenuManager_FindOrCreateMenuRecord_static_qword - 1)));  // src: GUESS (medium)
            if (entry->next) {
                u64 target = (unsigned long long)name.data;  // src: GUESS (medium)
                FactoryEntry* sentinel = (FactoryEntry*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry;  // src: GUESS (medium)
                while (entry->key != target) {
                    entry = entry->next;
                    if (entry == sentinel)
                        goto done_lookup;
                }
                void* fac = entry->factory;  // src: GUESS (medium)
                if (fac) {
                    msg = (*(char* (**)(void*))(*(char**)fac + 8))(fac);
                }
            }
        }
    done_lookup:;
    }

    BSFixedString_assign_b11e0((char**)(msg + 0x18), &g_strIconLoadFinishedS);
    UIMessageQueue_AddMessage(g_pUIMessageQueue, g_pInterfaceStrings + 0xA8, 0, msg);
    return BSEventNotifyControl::kContinue;
}

// sub_14095b130  name: MainMenu::Call  // src: COMMONLIB (vtable slot 0x1: void Call(Params& a_params) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14095b130: message dispatch on a2+0x30 (type) for a menu object a1 (this-adjusted, field at a1-0x30):
//  0 : store args[0]/args[1] (a2+0x20 -> 0x18-byte GFx values) into two global values (DAT_143258258/270,
//      ref-counted assign), set "UseSkipInsteadOfCancel" on the second via sub_140cf8350, then forward the
//      object at *(a1-0x30) (AddRef'd) to sub_1406000e0(args-owner)
//  2 : build a 0x28-byte message {args[0] ptr, sub_14095dfb0, flags 0x40, bool args[1]} and send it to the
//      interface singleton (vtable +0x58); also toggles DAT_1431a5690 via sub_140cefd60(.., 1)
//  3 : sub_140cefd60(DAT_1431a5690, 0);  10 : sub_14060f4f0();  12 : sub_14095ce80();  others: nothing.
long long MainMenu::Call(Struct_14095b130* params /* src: GUESS (medium) */) {
    SKD_FN(14095b130);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int msgType = params->unk30;  // src: GUESS (medium) -- dispatch key at params+0x30
    try {
        switch (msgType) {
        case 0: {
            char* args = (char*)params->arguments;  // src: GUESS (medium) -- args array
            assignGlobal(g_MainMenu_dtor_57fd0_data, args);
            assignGlobal(g_MainMenu_dtor_57fd0_data_2, args + 0x18);
            {
                LocalVal tmpVal;  // src: GUESS (medium)
                tmpVal.ptr = 0;
                tmpVal.flags = 2;
                *(unsigned char*)&tmpVal.data = 1;
                GFxValue_ObjectInterface_SetMember(*(void***)g_MainMenu_dtor_57fd0_data_2, *(char**)g_MainMenu_Call_ptr_2, str_UseSkipInsteadOfCancel, &tmpVal,
                                                   (*(unsigned*)g_MainMenu_dtor_57fd0_int_2 & 0x8F) == 8);
            }
            char* menuObj = ((Struct_14095b130_self*)self)[-1].movieView;  // src: GUESS (medium) -- menu object at self-0x30
            if (menuObj) {
                RefCountImpl_AddRef(menuObj);
                menuObj = ((Struct_14095b130_self*)self)[-1].movieView;
            }
            char* ownerArg = menuObj;  // src: GUESS (low)
            return SetMessageOfTheDayReceiver((char*)params->arguments, (void**)&ownerArg);
        }
        case 2: {
            ControlMap_SetTextEntryMode(ControlMap_pInstance, 1);
            Msg m;
            m.a = 0;
            m.d = 0;
            m.c = 0;
            *(unsigned short*)&m.b0 = 0;
            unsigned argCount = params->unk28;  // src: GUESS (medium)
            if (argCount) {
                GFxCallArgList* firstEntry = (GFxCallArgList*)params->arguments;  // src: GUESS (medium)
                unsigned arg0Flags = firstEntry->count;  // src: GUESS (medium)
                if ((arg0Flags & 0x8F) == 4) {
                    if ((arg0Flags & 0x40) != 0)
                        m.a = *(void**)firstEntry->data;
                    else
                        m.a = firstEntry->data;
                }
            }
            if (argCount >= 2) {
                GFxCallArgList* secondEntry = (GFxCallArgList*)params->arguments;  // src: GUESS (medium)
                if ((secondEntry->unk20 & 0x8F) == 2) m.b1 = secondEntry->flags;
            }
            m.flags = 0x40;
            m.fn = (void*)MainMenu_SetKeyboardText;
            BSVirtualKeyboardDevice* iface = (BSVirtualKeyboardDevice*)BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);  // src: GUESS (medium) -- interface singleton
            return ((long long (*)(char*, Msg*))(*(const BSVirtualKeyboardDevice_vtbl**)iface)->Start)((char*)iface, &m);
        }
        case 3:
            return ControlMap_SetTextEntryMode(ControlMap_pInstance, 0);
        case 10:
            return BNetLogin_StartWithoutCallback_0f4f0();
        case 12:
            return sub_14095ce80();
        default:
            break;
        }
    } catch (...) {
        throw;
    }
    return msgType;
}

// sub_14095b5e0  name: MainMenu::SendMenuProperties  // src: LE_MAP (?SendMenuProperties@MainMenu@@IAEXXZ, matched by unique string "sendMenuProperties")
// sub_14095b5e0 -- builds an FxResponseArgs<15> (vtable + 16 GFxValues + count) of menu flags (save
// files present via FindFirstFileA("<savedir>*.ess"), an undefined slot, several feature/state bools)
// and sends it to the movie as "sendMenuProperties".
void MainMenu::SendMenuProperties() {
    SKD_FN(14095b5e0);
    IMenu* self = (IMenu*)this;
    Args args;  // src: GUESS (high)
    char path[0x104];  // src: GUESS (high)
    FindDataA fd;  // src: GUESS (high)

    args.Add(true);
    BSWin32SaveDataSystemUtility* sdu = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    sdu->CreateSaveDirectory(path, false);
    strcat_s(path, 0x104, "*");
    strcat_s(path, 0x104, Pointer_Ess);
    Opaque_14095b5e0_h* h = (Opaque_14095b5e0_h*)FindFirstFileA(path, &fd);  // src: GUESS (medium)
    args.Add(h != (void*)-1);
    FindClose(h);

    TVal undef;  // src: GUESS (medium)
    args.Add(undef);
    args.Add(false);
    args.Add(Upsell_IsAvailable((MainMenu*)g_ReleaseHeldObjectAndClearGlobal_pMainMenu));
    args.Add(false);
    args.Add(false);
    args.Add(false);
    args.Add(!ReturnFalse_99440(((BSWin32SystemUtility * (*)()) BSWin32SystemUtility_func)()));
    args.Add(g_MainMenu_SendMenuProperties_flag);
    args.Add(false);
    args.Add(false);
    int st = GetBethesdaPlatformState();  // src: GUESS (medium)
    args.Add(st == 3);
    bool b;  // src: GUESS (medium)
    if (st == 0 || st == 3)
        b = sub_140a68ac0(g_Main_Init_ptr);
    else
        b = false;
    args.Add(b);
    args.Add(false);
    Opaque_14095b5e0_unused* unused;  // src: GUESS (low)
    FxValue_AssignAndInvokeCall(self->uiMovie, str_sendMenuProperties, (Provider*)&args, unused);
}

// sub_14095e790  name: MainMenu::Create  // src: GUESS (confidence: medium) (allocates 0x70-byte object, inits it, loads movie, stores global singleton, returns it)
// Allocates and initializes a MainMenu object (0x70 bytes), registers it in the global slots, returns it (or null).
// static
MainMenu* MainMenu::Create() {
    SKD_FN(14095e790);
    TagScope tag;
    MainMenu* menu;  // src: GUESS (medium)
    char* mgr = GMemory_pGlobalHeap;
    menu = (MainMenu*)((char* (*)(char*, unsigned int, int))(*(const GMemoryHeap_vtbl**)mgr)->Alloc_A)(mgr, 0x70, 0);
    if (menu) {
        menu->Construct();  // src: GUESS (low)
        *(char**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*menu) = BSTEventSink_BSSystemEvent_vftable;
        *(char**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*menu) = BSTEventSink_BSSaveDataEvent_vftable;
        ((Struct_14095e790_menu*)menu)->__vftable_GFxFunctionHandler_ = GRefCountImplCore_vftable;
        ((Struct_14095e790_menu*)menu)->refCount = 1;
        *(char**)menu = MainMenu_vftable;
        *(char**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*menu) = MainMenu_vftable_BSTEventSink;
        *(char**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*menu) = MainMenu_vftable_BSTEventSink_2;
        ((Struct_14095e790_menu*)menu)->__vftable_GFxFunctionHandler_ = MainMenu_vftable_GFxFunctionHandler;
        sub_14116f410(&menu->gamerIconTexture);  // src: GUESS (low)
        menu->dlcLoadState = 0;
        *(unsigned short*)&menu->unk6C = 0;
        menu->isPressStartStateShown = 0;
        MessageOfTheDay_Register(0);
        BSString_Assign_9ebc0(g_nsMainMenu_TriggerMainMenuMusic_data, sMainMenuMusic_General, 0);
        nsMainMenu_MainMusicAttenuation = uMainMenuMusicAttnmB_General;
        menu->menuFlags = 0x20581;
        if (BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_StartMenu, 1, 0.0f))  // src: GUESS (low)
            StartMenu_BindLoginCodeObject(menu);  // src: GUESS (low)
        menu->depthPriority = 9;
        menu->inputContext = 1;
        pMainMenu_G = (char*)menu;
        g_MainMenu_flag = 0;
        g_TES_ShowLoadingMenu_flag = 0;
        // Register the save-data and system utility sinks.
        BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        BSTEventSource_BSSaveDataEvent_RegisterSink(&saveUtil->sinks, &static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*menu));  // src: GUESS (low)
        BSWin32SystemUtility* systemUtil = ((BSWin32SystemUtility * (*)()) BSWin32SystemUtility_func)();  // src: GUESS (medium)
        BSTEventSource_AddEventSink(&systemUtil->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*menu));  // src: GUESS (low)
        ((long long (*)(BSScaleformExternalTexture* a, NiTexture*))BSScaleformExternalTexture_SetTexture)((BSScaleformExternalTexture*)&menu->gamerIconTexture, 0);  // src: GUESS (low)
        // Release the movie loaded above, then the previous global menu, before replacing it.
        GRefCountImplCore* movie = (GRefCountImplCore*)(menu->uiMovie);  // src: GUESS (medium)
        if (movie)
            ((long (*)(void* a))RefCountImpl_AddRef)(movie);
        GFxMovieView* prevMenu = (GFxMovieView*)g_StartMenu_ctor_pGFxMovieView;  // src: GUESS (low)
        if (prevMenu)
            prevMenu->vtbl->Release(prevMenu);
        g_StartMenu_ctor_pGFxMovieView = (char*)menu->uiMovie;
        BSGamerProfile* profile = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (medium)
        ((void (*)(void*, unsigned, char*))(*(BSGamerProfile_vtbl**)profile)->SaveControls)(profile, 0, sPresenceInMenu);
    } else {
        menu = 0;
    }
    return menu;  // src: GUESS (low)
}

// sub_14095b410  name: MainMenu::CreateDefaultMessage  // src: GUESS (confidence: medium) (allocates a MessageBoxData record via pool, initializes its string buffer from a literal, then queue)
// Init a pooled string buffer record on the sub-object returned by sub_1405821b0; returns true on success.
char MainMenu::CreateDefaultMessage() {
    SKD_FN(14095b410);
    long long owner /* src: GUESS (low) */ = (long long)this;
    MessageBoxData* record;  // src: GUESS (medium) string buffer record
    char* oldBuffer;  // src: GUESS (medium) buffer before reallocation
    char* buffer;  // src: GUESS (medium) current buffer pointer
    char* curBuffer;  // src: GUESS (medium) buffer as stored in the record
    MessageBoxData* pooled;  // src: GUESS (medium) raw allocation from the pool
    unsigned int capacity;  // src: GUESS (medium) usable capacity minus terminator
    unsigned int length;  // src: GUESS (medium) length field at record+0x1A
    unsigned int newCapacity;  // src: GUESS (low) capacity after allocation
    unsigned long long allocNonZero;  // src: GUESS (low) negated pointer used as flag
    char* newBuffer;  // src: GUESS (medium) freshly allocated buffer
    bool sameAsSource;  // src: GUESS (low) buffer equals the source literal
    unsigned short clampedCap;  // src: GUESS (low) capacity clamped to 16 bits

    if (!GetGlobal_7b9b0(owner))
        return 0;
    // Lazily init the pool the first time it is used (state 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    pooled = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50ULL, 0u, false);
    if (pooled)
        record = pooled->Construct_1405821b0();
    else
        record = 0;
    capacity = 0xF;
    oldBuffer = record->bodyText.data;
    length = record->bodyText.capacity;
    buffer = oldBuffer;
    curBuffer = oldBuffer;
    newCapacity = 0x10;
    if ((unsigned short)length < 0x10u) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuffer = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL, 0u, false);
        record->bodyText.data = newBuffer;
        allocNonZero = -(unsigned long long)newBuffer;
        length = allocNonZero != 0 ? 0x10 : 0;
        record->bodyText.capacity = allocNonZero != 0 ? 0x10 : 0;
        if (length < 0x10)
            newCapacity = allocNonZero != 0 ? 0x10 : 0;
        buffer = record->bodyText.data;
        curBuffer = buffer;
        if (newCapacity <= 0xF)
            capacity = newCapacity - 1;
    }
    if (!buffer)
        goto LABEL_31;
    if (!(unsigned short)length) {
        record->bodyText.size = 0;
    LABEL_26:
        // Release the old buffer if the record now points at a different one.
        if (oldBuffer != curBuffer && oldBuffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldBuffer, false);
        }
    LABEL_31:
        BSTArray_AppendStringSlot(&record->buttonText, sOk);
        record->warningType = 0x19;
        record->menuDepth = 0xA;
        MessageBoxMenu_QueueMessage(record);
        return 1;
    }
    sameAsSource = buffer == str_LoginErrorVPC;
    if (buffer > str_LoginErrorVPC) {
        if (buffer <= &str_LoginErrorVPC[capacity]) {
            crt_memmove_s_0c1d0(buffer, (unsigned short)length, str_LoginErrorVPC, capacity);
            goto LABEL_22;
        }
        sameAsSource = buffer == str_LoginErrorVPC;
    }
    if (!sameAsSource)
        crt_memcpy_s_0c240(buffer, (unsigned short)length, str_LoginErrorVPC, capacity);
LABEL_22:
    *(char*)(capacity + record->bodyText.data) = 0;
    clampedCap = 0xFFFF;
    if (capacity <= 0xFFFF)
        clampedCap = capacity;
    record->bodyText.size = clampedCap;
    curBuffer = record->bodyText.data;
    goto LABEL_26;
}
