// name: bnet::Engine::Start  // src: GUESS (confidence: high) (the log texts: "BDK Starting", "BDK was started with a logging platform ...")
// Starts the client library for the game: checks what the game has told about itself, takes the settings over and makes the service. The result says what is
// missing if it does not start.
#include <intrin.h>

#include "bnet_client.h"
#include "bnet_functional_move.h"
#include "bnet_service_directory.h"
#include "global_names.h"  // global names

enum class StartResult : int {
    kStarted = 0,
    kNotConstructed = 1,
    kFailed = 2,
    kAlreadyStarted = 3,
    kNoEnvironment = 4,
    kNoPlatform = 5,
    kNoUnk2d0 = 6,
    kNoUnk380 = 7,
    kNoCertificate = 10,
};
enum Environment { kNoServers = 0,
                   kCertificate1 = 6,
                   kCertificate2 = 7,
                   kOwnServers = 8 };  // ProductInfo::unk1e8
enum LogLevel { kInformation = 2,
                kWarning = 3,
                kError = 4 };
constexpr size_t kServiceSize = 0xDA30;

struct NetworkService;
struct EntryNode {  // of the std::map
    EntryNode* left;                    // 00
    EntryNode* parent;                  // 08
    EntryNode* right;                   // 10
};
struct EngineCallable {
    const void* vtbl;                   // 00
    Engine* engine;                     // 08
    char unk10[0x50];                   // 10  the rest of the buffer
};

extern "C" int DAT_143351354;  // the engine's log channel
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: logs there
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: reports there
extern "C" int DAT_1420d5020;  // the log channel "BDK Network"
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0
extern "C" int sub_1412f6320(int gamingPlatform);  // the logging platform that belongs to it
extern "C" const char* bnet_GetPlatformNameOrUnknown(int gamingPlatform);  // 141382270: its name
extern "C" const char* GetPlatformName_f77e0(int loggingPlatform);  // 1412f77e0: its name
extern "C" void SetGlobal_8d6a0(bool unk0);  // 14128d6a0
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_59920(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 141259920: move assignment
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_fa120(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 1412fa120: move assignment
extern "C" EntryNode* std_Tree_Buyheadnode_0xD8(EntryMap* self);  // 1412ff310: _Buyheadnode
extern "C" void std_Tree_Erase_ff3f0(EntryMap* self, EntryNode* root);  // 1412ff3f0: _Erase
extern "C" LibrarySettings* sub_1412f8cf0(LibrarySettings* self, bnet::ProductInfo* product, bnet::LibraryOptions* options, EntryMap* entries, bool unk1888);
extern "C" void bnet_LibrarySettings_assign(LibrarySettings* self, LibrarySettings* other);  // 1412fa190: move assignment
extern "C" void bnet_LibrarySettings_dtor(LibrarySettings* self);  // 1412f9da0: destructor
extern "C" bnet::ServiceDirectory* bnet_ServiceDirectory_ctor(bnet::ServiceDirectory* self, int environment);  // 141383560
extern "C" void sub_1412fa000(void* service);  // destructor of an entry of the directory
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t size, size_t count, void (*destroy)(void* item));  // 1415a7e5c
extern "C" char DAT_141ae6d68[];  // vtable of the callable that the service gets
extern "C" void DestroyObject_fd0e0(void* callable);  // 1412fd0e0: its destructor
extern "C" NetworkService* bnet_Engine_ctor(void* self, bnet::ServiceDirectory* directory, LibrarySettings* settings, bnet::LibraryOptions* options,
                                            bnet::OwnedPointer* callable1, bnet::OwnedPointer* callable2);  // constructor
extern "C" void sub_1412f7ea0(void* service);  // deletes a NetworkService
extern "C" LibrarySettings* bnet_GetLibrarySettings();  // 1412fc810: the settings of the running library
extern "C" bool bnet_Engine_LoadCertificate(void* service);  // 1412fddf0: loads the certificate
extern "C" void bnet_Service_Update(void* service);  // 1412fd140: Update

static __forceinline bool NeedsCertificate(int environment) { return environment == kCertificate1 || environment == kCertificate2; }

// Calls write(log) and write(report); the arguments of the text are only made if it is wanted.
template <class Write>
static __forceinline void LogEngine(int level, Write write) {
    if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, level))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkEngineState) <= level)
        write(bnet_Log_BDK_Engine_State);
    if (bnet_Logger_GoesToReport(level, g_bnet_LogCategory_BdkEngineState))
        write(bnet_ReportLog_bdk_engine_state);
}

static __forceinline bool BelongsTo(int loggingPlatform, int expected) {
    switch (loggingPlatform) {
    case 6:
        return expected == 5;
    case 9:
        return expected == 8;
    case 11:
        return expected == 7;
    default:
        return (expected >= 1 && expected <= 4) || expected == 10;
    }
}

static __forceinline bool IsExpected(int loggingPlatform) {
    switch (loggingPlatform) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 9:
    case 10:
    case 11:
        return true;
    default:
        return false;
    }
}

// The game may name another platform for the log than the one it runs on, but it has to make sense.
static __forceinline void CheckLoggingPlatform(LibraryStartInfo* info) {
    int& loggingPlatform = info->options.loggingPlatform;
    if (loggingPlatform == 0)
        return;
    const int expected = sub_1412f6320(info->product.unk2c8);
    if (expected != loggingPlatform) {
        if (!IsExpected(loggingPlatform)) {
            LogEngine(kWarning, [&](auto write) {
                write(kWarning, "BDK was started with a logging platform (%s), which is an unexpected combination with this compile target. "
                                "This will be allowed, but contact the BDK team to investigate",
                      GetPlatformName_f77e0(loggingPlatform));
            });
            return;
        }
        if (BelongsTo(loggingPlatform, expected))
            return;
    }
    LogEngine(kWarning, [&](auto write) {
        const char* gamingName = bnet_GetPlatformNameOrUnknown(info->product.unk2c8);
        write(kWarning, "BDK was started with a logging platform (%s) that matches the gaming platform (%s), the logging platform will be ignored",
              GetPlatformName_f77e0(loggingPlatform), gamingName);
    });
    loggingPlatform = 0;
}

static __forceinline StartResult CheckProduct(const LibraryStartInfo* info) {
    const bnet::ProductInfo* product = &info->product;
    const bnet::NetworkOptions* network = &info->options.network;
    if (product->unk1e8 == kNoServers)
        return StartResult::kNoEnvironment;
    if (product->unk1e8 == kOwnServers && (network->unk0268.length == 0 || (product->unk3f8 && network->unk0a78.length == 0)))
        return StartResult::kNoEnvironment;
    return product->unk2c8 == 0 ? StartResult::kNoPlatform : StartResult::kStarted;
}

static __forceinline void Destroy(EntryMap* self) {
    EntryNode* head = (EntryNode*)self->head;
    std_Tree_Erase_ff3f0(self, head->parent);
    ((EntryNode*)self->head)->parent = head;
    ((EntryNode*)self->head)->left = head;
    ((EntryNode*)self->head)->right = head;
    self->size = 0;
    bnet::Free(self->head);
}

static __forceinline void TakeSettings(Engine* self, LibraryStartInfo* info, EntryMap* entries) {
    entries->head = nullptr;
    entries->size = 0;
    entries->head = std_Tree_Buyheadnode_0xD8(entries);
    LibrarySettings settings;
    bnet_LibrarySettings_assign(&self->settings, sub_1412f8cf0(&settings, &info->product, &info->options, entries, info->unk18e8));
    bnet_LibrarySettings_dtor(&settings);
}

static __forceinline NetworkService* NewService(Engine* self, bnet::ServiceDirectory* directory) {
    void* memory = g_bnet_ModDetails_dtor_pItem(kServiceSize);
    EngineCallable callable;
    callable.engine = self;
    callable.vtbl = DAT_141ae6d68;
    bnet::TemporaryPointer functional;
    functional.object = &callable;
    functional.deleter = DestroyObject_fd0e0;
    return bnet_Engine_ctor(memory, directory, &self->settings, &self->settings.options, &self->callable, &functional);
}

static __forceinline void MakeService(Engine* self) {
    bnet::ServiceDirectory directory;
    {
        bnet::TemporaryPointer service;
        service.object = NewService(self, bnet_ServiceDirectory_ctor(&directory, self->settings.product.unk1e8));
        service.deleter = sub_1412f7ea0;
        bnet_OwnedPointer_assign_fa120(&self->service, &service);
    }
    CRT_EHVectorDestructorIterator(directory.services, sizeof(bnet::Service), bnet::kServices, sub_1412fa000);
}

static __forceinline StartResult StartService(Engine* self) {
    if (!self->service.object)
        return StartResult::kFailed;
    if (NeedsCertificate(bnet_GetLibrarySettings()->product.unk1e8) && !bnet_Engine_LoadCertificate(self->service.object))
        return StartResult::kNoCertificate;
    bnet_Service_Update(self->service.object);
    _InterlockedExchange8(&self->isStarted, 1);
    return StartResult::kStarted;
}

extern "C" StartResult sub_1412fe2d0(Engine* self, LibraryStartInfo* info) {
    if (!self->isConstructed)
        return StartResult::kNotConstructed;
    StartResult checked = CheckProduct(info);
    if (checked != StartResult::kStarted)
        return checked;
    CheckLoggingPlatform(info);
    if (info->product.unk2d0.length == 0)
        return StartResult::kNoUnk2d0;
    if (info->product.unk3f8 && info->product.unk380.length == 0)
        return StartResult::kNoUnk380;
    SetGlobal_8d6a0(info->options.network.unk1430.unk28);
    if (NeedsCertificate(info->product.unk1e8)) {
        if (info->options.network.certificateName.length == 0) {
            bnet::Log(g_bnet_WebSocketJob_CheckReceiveFrame_index, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, kError, "Certificate name not specified");
            return StartResult::kNoCertificate;
        }
        info->product.unk3f8 = false;
    }
    if (_InterlockedCompareExchange8(&self->isStarting, 1, 0) != 0)
        return StartResult::kAlreadyStarted;

    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, kInformation, "BDK Starting");
    bnet::MoveFunctional(&self->callable, &info->callable, bnet_OwnedPointer_assign_59920);
    EntryMap entries;
    TakeSettings(self, info, &entries);
    MakeService(self);
    StartResult result = StartService(self);
    Destroy(&entries);
    return result;
}
