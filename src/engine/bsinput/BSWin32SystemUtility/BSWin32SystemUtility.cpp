// BSWin32SystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32SystemUtility.h
#include "public_slots.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include "types/BSSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_1405f3c30.h"

namespace {
// Struct_14159e300_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159e300_this {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x8];  // 1C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14159e300_this) == 0x1C8, "Struct_14159e300_this layout");
}

namespace {
// Struct_14159e300_callback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e300_callback {
    void* unk00;                        // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x3];
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14159e300_callback) == 0x20, "Struct_14159e300_callback layout");
}

namespace {
// Struct_14159e800_appsIface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e800_appsIface {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14159e800_appsIface) == 0x8, "Struct_14159e800_appsIface layout");
}

struct Opaque_14159ec40_callHandle;
// Opaque_14159e490_flag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159e490_flag;
// Opaque_14159e490_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159e490_self;

extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void sub_141599110(BSWin32SystemUtility*, const char*, __int64, int, bool, bool, void*, void*);
extern "C" void EmptyFunction_08060();  // 140608060
extern "C" void* DAT_143210eb0;
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_1417c72a0(void);
extern BSWin32SystemUtility DAT_1436992d0;  // the singleton
extern int DAT_1436994e0;  // thread-safe static guard
}
extern "C" char vtbl_141b525b0[];
extern "C" char vtbl_141b52538[];
extern "C" char vtbl_141b52560[];
extern "C" char vtbl_141b52588[];
extern "C" char vtbl_141b51828[];
extern "C" char DAT_143699ee0[];
extern "C" void sub_14159e470(char* self, const unsigned char* flag);
extern "C" void BSInputDevice_PollDeviceState_Forward(Opaque_14159e490_self* self, Opaque_14159e490_flag* flag);
extern "C" void sub_14159e4a0(char* self /* src: GUESS (low) */, unsigned char* flag /* src: GUESS (low) */);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallback(void* cb, int id);
namespace {
struct Fn16 {
    void* p;
    int adj;
    int pad;
};
}
extern "C" void sub_14159f540(BSWin32SystemUtility*);
extern "C" __declspec(dllimport) unsigned char SteamAPI_Init();
extern "C" __declspec(dllimport) void* SteamInternal_ContextInit(void*);
extern "C" int DebugPrintf(const char*, ...);  // 14031c530
extern "C" char DAT_1420d9830[];
extern "C" char DAT_1420d9848[];
extern "C" char DAT_1420d9878[];
extern "C" char DAT_141906c40[];
extern "C" char DAT_141b52650[];
extern "C" char DAT_141b52668[];
extern "C" char DAT_141b52688[];
extern "C" void BSWin32SystemUtility_UpdateSteamRegionAndDlc();  // 14159e520
extern "C" __declspec(dllimport) void* SteamAPI_RegisterCallResult(void*, void*);
extern "C" __declspec(dllimport) void* SteamAPI_UnregisterCallResult(void*);
namespace {
struct CbSlot {
    void* fn;
    unsigned zero;
    unsigned pad;
};
}
extern "C" char DAT_1420d9860[];
extern "C" char DAT_141b58508[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" char DAT_141b51828[];
extern "C" char DAT_141b51800[];
extern "C" char DAT_141b517d8[];
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void*);
extern "C" void sub_1415990f0(char* a);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BNETRequester_QueueRequestResponse(void* p1, unsigned int requestCode, void* srcName, unsigned int p4);  // 1405f6f50
extern "C" void BNETRequester_OnRequestDone_fa6f0(int id, void* key, void* context);  // 1405fa6f0
extern "C" void BNETRequestList_AddWithValue(void* p1, unsigned int p2, void* p3, void* p4, int value);  // 1405f7250
extern "C" long long sub_141255d90(void* p1, long long p2, long long requestId, long long p4, void* p5);
extern "C" char DAT_1419000d8[];
extern "C" void* DAT_1431e0138;
extern "C" unsigned char sub_14159f570();
extern "C" void sub_1415996a0(BSWin32SystemUtility* self, unsigned char v);

// sub_14065dd90  name: `anonymous namespace'::Main_InitSystemUtilities  // src: FO4_PDB (order: between 14065dd60 and 14065dde0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 50, here 61)
// sub_14065dd90: wrapper that calls sub_141598ef0, then sub_141599110 with zeroed args, then tail-jumps to sub_140608060 with DAT_143210eb0 in rcx.
void BSWin32SystemUtility::Shutdown() {
    SKD_FN(14065dd90);
    // sub_141598ef0 returns the BSWin32SystemUtility singleton
    BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (medium)
    sub_141599110(utility, 0, 0, 0, false, false, nullptr, nullptr);
    ((void (*)(void*))EmptyFunction_08060)(g_pInstalledContent);
}

// sub_141598ef0  name: BSWin32SystemUtility::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141598ef0 -- function-local-static getter: lazily constructs the global object at
// DAT_1436992d0 (sub_14159e300(obj)) under the MSVC thread-safe-static guard (DAT_1436994e0),
// registers its atexit destructor (dtor_1417c72a0) and returns the object. (Same template as sub_1401544f0.)
// static
BSWin32SystemUtility* BSWin32SystemUtility::func() {
    SKD_FN(141598ef0);
    if (BSWin32SystemUtility_func_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSWin32SystemUtility_func_guard);
        if (BSWin32SystemUtility_func_guard == -1) {
            try {
                g_BSWin32SystemUtility.Construct();
                atexit(dtor_1417c72a0);
            } catch (...) {
                _Init_thread_abort(&BSWin32SystemUtility_func_guard);
                throw;
            }
            _Init_thread_footer(&BSWin32SystemUtility_func_guard);
            return &g_BSWin32SystemUtility;
        }
    }
    return &g_BSWin32SystemUtility;
}

#include <new>
namespace {
// pointer to a member function of a class that is not complete where it is stored
struct SteamHandler_14159e300 {
    void* function;
    int adjust;
};
struct SteamCallbackBase_14159e300 {
    void* vtbl;
    char flags;     // 08
    int callbackId; // 0C
    __forceinline SteamCallbackBase_14159e300() : flags(0), callbackId(0) {}
};
struct SteamCallback_14159e300 : SteamCallbackBase_14159e300 {
    void* object;                    // 10
    SteamHandler_14159e300 handler;  // 18
    __forceinline SteamCallback_14159e300(void* table, void* a_object, SteamHandler_14159e300 a_handler, int id) {
        vtbl = table;
        object = a_object;
        handler = a_handler;
        SteamAPI_RegisterCallback(this, id);
    }
};
struct SteamCallResult_14159e300 : SteamCallbackBase_14159e300 {
    unsigned long long apiCall;      // 10
    void* object;                    // 18
    SteamHandler_14159e300 handler;  // 20
    __forceinline SteamCallResult_14159e300(void* table, int id) {
        vtbl = table;
        apiCall = 0;
        object = nullptr;
        callbackId = id;
        handler = SteamHandler_14159e300{ nullptr, 0 };
    }
};
}  // namespace

// sub_14159e300  name: BSWin32SystemUtility::BSWin32SystemUtility  // src: GUESS (confidence: high) (stores vtable into self, builds three Steam callback objects, calls SteamAPI_RegisterCallback, zeroe)
// sub_14159e300: BSWin32SystemUtility ctor (registers Steam callbacks)
// body: MUDCRAB (unmapped/support/BSWin32SystemUtility_159e300.cpp)
BSWin32SystemUtility* BSWin32SystemUtility::Construct() {
    SKD_FN(14159e300);
    this->Destroy();
    *(void**)this = vtbl_141b525b0;
    new (&this->steamcallback_GameOverlayActivated) SteamCallback_14159e300(vtbl_141b52538, this, SteamHandler_14159e300{ (void*)sub_14159e470, 0 }, 0x14B);
    new (&this->steamcallback_FloatingGamepadTextInputDismissed) SteamCallback_14159e300(vtbl_141b52560, this, SteamHandler_14159e300{ (void*)BSInputDevice_PollDeviceState_Forward, 0 }, 0x2E2);
    new (&this->steamcallback_GamepadTextInputDismissed) SteamCallback_14159e300(vtbl_141b52588, this, SteamHandler_14159e300{ (void*)sub_14159e4a0, 0 }, 0x2CA);
    new (&this->steamcallresult_EncryptedAppTicketResponse) SteamCallResult_14159e300(vtbl_141b51828, 0x9A);
    *(char*)&this->steamAPIInitialized = 0;
    this->steamClient = nullptr;
    this->steamPipe = 0;
    crt_memset(g_BSWin32SystemUtility_flag, 0, 0x104);
    this->steamUtils = nullptr;
    *(char*)&this->isRunningOnSteamDeck = 0;
    return this;
}

namespace {
// Steamworks interfaces: only the slots used here have names
struct SteamUtils_14159e800 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual bool IsSteamRunningOnSteamDeck();
};
struct SteamClient_14159e800 {
    virtual unsigned CreateSteamPipe();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual SteamUtils_14159e800* GetISteamUtils(unsigned pipe, const char* version);
};
struct SteamUser_14159e800 {
    virtual void Slot00();
    virtual bool BLoggedOn();
};
struct SteamInput_14159e800 {
    virtual bool Init(bool runFrameCalled);
    virtual void Slot01();
    virtual void SetInputActionManifestFilePath(const char* path);
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual int GetConnectedControllers(unsigned long long* handles);
};
// the interface pointer kept in a Steam context block
template <class T>
__forceinline T* SteamInterface_14159e800(void* context) {
    return *(T**)SteamInternal_ContextInit(context);
}
}  // namespace

// sub_14159e800  name: BSWin32SystemUtility::InitializeSteam  // src: GUESS (confidence: high) (vtable slot 0x5, Unk_05 in CommonLib; SteamAPI_Init, then gets the client, the pipe and the utilities, checks for a Steam Deck and sets up Steam Input)
// sub_14159e800: Steam init, Steam Deck detection, Steam Input manifest/controller count.
// body: MUDCRAB (bsinput/BSWin32SystemUtility_159e800.cpp)
void BSWin32SystemUtility::Unk_05() {
    SKD_FN(14159e800);
    sub_14159f540(this);
    *(unsigned char*)&this->steamAPIInitialized = SteamAPI_Init();
    if (*(unsigned char*)&this->steamAPIInitialized) {
        this->steamClient = SteamInterface_14159e800<SteamClient_14159e800>(g_BSWin32SystemUtility_InitializeSteam_data);
        SteamClient_14159e800* client = (SteamClient_14159e800*)this->steamClient;
        if (client) {
            this->steamPipe = client->CreateSteamPipe();
            if (this->steamPipe) {
                SteamUtils_14159e800* utils = ((SteamClient_14159e800*)this->steamClient)->GetISteamUtils(this->steamPipe, str_SteamUtils010);
                this->steamUtils = utils;
                if (utils) {
                    *(unsigned char*)&this->isRunningOnSteamDeck = utils->IsSteamRunningOnSteamDeck();
                    if (*(unsigned char*)&this->isRunningOnSteamDeck)
                        DebugPrintf(str_SteamDeckFound);
                }
            }
        }
        if (SteamInterface_14159e800<SteamUser_14159e800>(g_BSWin32SystemUtility_data)->BLoggedOn() &&
            SteamInterface_14159e800<SteamInput_14159e800>(g_BSWin32SystemUtility_InitializeSteam_data_2)->Init(false)) {
            SteamInterface_14159e800<SteamInput_14159e800>(g_BSWin32SystemUtility_InitializeSteam_data_2)->SetInputActionManifestFilePath(str_SteamInputManifestVdf);
            unsigned long long controllers[16];  // src: GUESS (medium) (Steam Input controller handles)
            const int controllerCount = SteamInterface_14159e800<SteamInput_14159e800>(g_BSWin32SystemUtility_InitializeSteam_data_2)->GetConnectedControllers(controllers);
            DebugPrintf(str_ControllersD, controllerCount);
        }
    }
}

namespace {
struct SteamUser_14159e950 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual unsigned long long RequestEncryptedAppTicket(void* data, int size);
};
__forceinline SteamUser_14159e950* SteamUserInterface_14159e950() {
    return *(SteamUser_14159e950**)SteamInternal_ContextInit(g_BSWin32SystemUtility_data);
}
// pointer to a member function of a class that is not complete where it is stored
struct SteamHandler_14159e950 {
    void* function;
    int adjust;
};
struct SteamCallResult_14159e950 {
    void* vtbl;
    char unk08[8];
    unsigned long long apiCall;      // 10
    void* object;                    // 18
    SteamHandler_14159e950 handler;  // 20

    __forceinline void Set(unsigned long long call, void* a_object, SteamHandler_14159e950 a_handler) {
        if (apiCall)
            ((void (*)(void*, unsigned long long))(void*)&SteamAPI_UnregisterCallResult)(this, apiCall);
        apiCall = call;
        object = a_object;
        handler = a_handler;
        if (call)
            SteamAPI_RegisterCallResult(this, (void*)call);
    }
};
}  // namespace

// sub_14159e950  name: BSWin32SystemUtility::RequestEncryptedAppTicket  // src: GUESS (confidence: high) (vtable slot 0x11, Unk_11 in CommonLib; asks Steam for the encrypted application ticket and registers the call result for the answer)
// sub_14159e950: re-register Steam call result on this+0x1A0 if ready (this+0x1E8), else tail-call this+0x100(0)
// body: MUDCRAB (bsinput/BSWin32SystemUtility_159e950.cpp)
void BSWin32SystemUtility::Unk_11() {
    SKD_FN(14159e950);
    if (this->steamAPIInitialized && SteamUserInterface_14159e950() && !(*(char*)&g_BSWin32SystemUtility_flag)) {
        unsigned outCookie = 0;  // src: GUESS (low) (out-param passed to Steam register call)
        ((SteamCallResult_14159e950*)&this->steamcallresult_EncryptedAppTicketResponse)->Set(
            SteamUserInterface_14159e950()->RequestEncryptedAppTicket(&outCookie, 4), this,
            SteamHandler_14159e950{ (void*)BSWin32SystemUtility_UpdateSteamRegionAndDlc, 0 });
    } else {
        // this+0x100 is the fallback callback (unk060[20]), invoked with 0 when Steam is not ready
        void (*failed)(void*) = (void (*)(void*))this->unk060[20];  // src: GUESS (medium)
        if (failed)
            failed(nullptr);
    }
}

// sub_14159ea40  name: BSSteamInput::EnumerateActiveControllers  // src: GUESS (confidence: low) (loops Steam context entries via vtable, validates each, formats index, forwards to a sink)
// sub_14159ea40: iterate Steam context entries; for each valid one, format its index and forward to a sink.
char BSWin32SystemUtility::EnumerateActiveControllers() {
    SKD_FN(14159ea40);
    Struct_14159e800_appsIface* steamCtx;  // src: GUESS (medium)
    int index;  // src: GUESS (high)
    int entryCount;  // src: GUESS (high)
    Struct_14159e800_appsIface* entryCtx;  // src: GUESS (medium)
    Struct_14159e800_appsIface* validatorCtx;  // src: GUESS (medium)
    BSGameDataSystemUtility* sink;  // src: GUESS (medium)
    char indexText[64];  // src: GUESS (medium)
    char entryName[128];  // src: GUESS (medium)
    char entryFlag;  // src: GUESS (low)
    unsigned int entryIndex;  // src: GUESS (medium)

    if (!*(void**)SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data))
        return 1;
    steamCtx = (Struct_14159e800_appsIface*)SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data);
    index = 0;
    entryCount = (*(int (**)(void*))(*(char**)steamCtx->unk00 + 0x50))(steamCtx->unk00);
    if (entryCount > 0) {
        do {
            entryCtx = (Struct_14159e800_appsIface*)SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data);
            // Virtual slot 0x58 fills the entry index/name; only valid entries are forwarded.
            if ((*(unsigned char (**)(void*, int, unsigned int*, char*, char*, int))(*(char**)entryCtx->unk00 + 0x58))(
                    entryCtx->unk00, index, &entryIndex, &entryFlag, entryName, 0x80)) {
                validatorCtx = (Struct_14159e800_appsIface*)SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data);
                if ((*(unsigned char (**)(void*, unsigned int))(*(char**)validatorCtx->unk00 + 0x38))(validatorCtx->unk00, entryIndex)) {
                    // sub_140118990 is sprintf_s: formats the entry index into indexText.
                    crt_sprintf_s_18990(indexText, 0xA, str_D_2, entryIndex);
                    // sub_1415999d0 is GetLazyStaticSingleton: the sink that receives the formatted text.
                    sink = (BSGameDataSystemUtility*)BSGameDataSystemUtility_QInstance();
                    sink->AddUniqueFixedString(indexText);
                }
            }
            ++index;
        } while (index < entryCount);
    }
    return 1;
}

// sub_14159ec40  name: BSWin32SystemUtility::~BSWin32SystemUtility  // src: COMMONLIB (vtable slot 0x0: virtual ~BSWin32SystemUtility())
// sub_14159ec40: Steam callback-holder teardown; re-arms vtables, unregisters live callbacks, base cleanup, optional free(0x210) when a2&1.
BSWin32SystemUtility* BSWin32SystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159ec40);
    Opaque_14159ec40_callHandle* callHandle = (Opaque_14159ec40_callHandle*)(this->steamcallresult_EncryptedAppTicketResponse.unk10);  // src: GUESS (medium) pending call-result handle
    *(void**)&this->steamcallresult_EncryptedAppTicketResponse = CCallResult_BSWin32SystemUtility_EncryptedAppTicketResponse_t_vftable;
    if (callHandle) {
        SteamAPI_UnregisterCallResult(&this->steamcallresult_EncryptedAppTicketResponse);
        this->steamcallresult_EncryptedAppTicketResponse.unk10 = 0;
    }
    if (this->steamcallback_GamepadTextInputDismissed.unk08 & 1)
        SteamAPI_UnregisterCallback(&this->steamcallback_GamepadTextInputDismissed);
    *(void**)&this->steamcallback_GamepadTextInputDismissed = CCallbackImpl_8_vftable;
    if (this->steamcallback_FloatingGamepadTextInputDismissed.unk08 & 1)
        SteamAPI_UnregisterCallback(&this->steamcallback_FloatingGamepadTextInputDismissed);
    *(void**)&this->steamcallback_FloatingGamepadTextInputDismissed = CCallbackImpl_1_vftable;
    if (this->steamcallback_GameOverlayActivated.unk08 & 1)
        SteamAPI_UnregisterCallback(&this->steamcallback_GameOverlayActivated);
    *(void**)&this->steamcallback_GameOverlayActivated = CCallbackImpl_1_vftable;
    sub_1415990f0((char*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x210);
    return this;
}

// sub_14159f4e0  name: BSWin32SystemUtility::GetComputerName  // src: GUESS (confidence: high) (vtable slot 0xe, Unk_0E in CommonLib; GetComputerNameA into the buffer)
// sub_14159f4e0: BOOL wrapper over GetComputerNameA(buffer, &nSize) with nSize = size (self unused).
int BSWin32SystemUtility::Unk_0E(char* buffer /* src: GUESS (high) */, unsigned long size /* src: GUESS (medium) */) {
    SKD_FN(14159f4e0);
    DWORD nSize = size;
    return GetComputerNameA(buffer, &nSize);
}

// sub_14159f510  name: BSWin32SystemUtility::GetUserName  // src: GUESS (confidence: high) (vtable slot 0x9, Unk_09 in CommonLib; GetUserNameA into the buffer)
// sub_14159f510: BOOL wrapper over GetUserNameA(buf, &size), size passed by value
int BSWin32SystemUtility::Unk_09(char* buffer /* src: GUESS (high) */, unsigned long size /* src: GUESS (high) */) {
    SKD_FN(14159f510);
    DWORD pcbBuffer = size;
    return GetUserNameA(buffer, &pcbBuffer);
}

// sub_1405f58a0  name: BSWin32SystemUtility::DispatchGatedRequest  // src: GUESS (confidence: low) (returns -1 if the system-utility flag at +0x11f is clear, builds a stack functor, dispatches it, and)
// sub_1405f58a0: if sub_141598ef0()->+0x11f is clear, report error 0x30; else build a no-alloc functor and dispatch via sub_141255d90 / sub_1405f7250.
long long BSWin32SystemUtility::DispatchGatedRequest(unsigned requestId /* src: GUESS (low) */, long long dispatchArg3 /* src: GUESS (low) */, long long dispatchArg4 /* src: GUESS (low) */, long long dispatchArg5 /* src: GUESS (low) */, unsigned requestFlags /* src: GUESS (low) */) {
    SKD_FN(1405f58a0);
    Struct_1405f3c30* requestBlock /* src: GUESS (low) */ = (Struct_1405f3c30*)this;
    void* functor[9];  // src: GUESS (medium) no-alloc functor built on stack
    // 0x11f is the last byte of the unk060 array in the header, so it is read as a raw byte
    if (!((unsigned char*)BSWin32SystemUtility_func())[0x11f]) {
        BNETRequester_QueueRequestResponse(requestBlock, requestId, 0, 0x30);
        return -1;
    }
    functor[0] = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable;
    functor[1] = (void*)BNETRequester_OnRequestDone_fa6f0;
    functor[7] = functor;
    long long dispatchResult = sub_141255d90(g_pBSPlatform_BSBethesdaPlatform, dispatchArg3, dispatchArg4, dispatchArg5, functor);  // src: GUESS (medium) return of dispatch call
    if (dispatchResult != -1) {
        BNETRequestList_AddWithValue(&requestBlock->unk08, requestId, (void*)dispatchArg3, (void*)dispatchResult, requestFlags);  // src: GUESS (low)
    } else {
        BNETRequester_QueueRequestResponse(requestBlock, requestId, 0, 0xBE);
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_14159f540  name: BSWin32SystemUtility::ReadByteAndForward  // src: GUESS (confidence: low) (reads one byte via sub_14159f570, then passes it with self to sub_1415996a0)
// sub_14159f540: calls sub_14159f570() for a byte, then tail-calls sub_1415996a0(a1, byte).
void BSWin32SystemUtility::ReadByteAndForward() {
    SKD_FN(14159f540);
    unsigned char value = sub_14159f570();  // src: GUESS (medium)
    sub_1415996a0(this, value);
}
