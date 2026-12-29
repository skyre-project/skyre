// name: hkBaseSystem::init  // src: LE_MAP (?init@hkBaseSystem@@YA?AW4hkResult@@PAVhkMemoryRouter@@P6AXPBDPAX@Z2@Z, matched by the vtables it references: hkNativeFileSystem)
// Starts Havok's base library: the calling thread's memory, the file system, the error handler and the other singletons.
#include "havok_object.h"
#include "global_names.h"  // global names

using ErrorReportFunction = void (*)(const char* text, void* object);

namespace {
struct Singleton {  // hkSingletonBase of some class
    const void* vtbl;                   // 00
    unsigned short memSizeAndFlags;     // 08
    short referenceCount;               // 0A
    unsigned unk0C;                     // 0C
};
static_assert(sizeof(Singleton) == 0x10, "layout");
struct UnknownSingleton {  // src: GUESS (confidence: low)
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void Initialize();  // 18  src: GUESS (confidence: low)
};
}  // namespace

extern "C" const char DAT_141866d28[];  // vtable of hkNativeFileSystem
extern "C" bool DAT_14325ba68;  // the library is initialised
extern "C" Singleton* DAT_14325a8a0;  // the file system
extern "C" Singleton* DAT_14325a898;  // the error handler
extern "C" Singleton* DAT_143337ad0;  // hkProductFeatures
extern "C" UnknownSingleton* DAT_14325ba60;  // made by initSingletons

extern "C" void RefCountedObject_Release(Singleton* object);  // 140aa2890: removes a reference
extern "C" int hkBaseSystem_initThread(void* memoryRouter);  // 140ab3a20: hkBaseSystem::initThread
extern "C" void hkBaseSystem_initSingletons(void);  // 140ab3b40: hkBaseSystem::initSingletons
extern "C" Singleton* hkDefaultError_ctor(void* memory, ErrorReportFunction function, void* object);  // 140ab7f60: hkDefaultError's constructor
extern "C" Singleton* hkProductFeatures_ctor(void* memory);  // 1410952a0: hkProductFeatures' constructor

static __forceinline void Replace(Singleton*& instance, Singleton* newInstance) {
    if (instance)
        RefCountedObject_Release(instance);
    instance = newInstance;
}

static __forceinline Singleton* NewNativeFileSystem() {
    constexpr unsigned short kSizeUnknown = 0xFFFF;
    auto* fileSystem = (Singleton*)havok::ThreadRouter()->heap->blockAlloc(sizeof(Singleton));
    fileSystem->vtbl = hkNativeFileSystem_vftable;
    fileSystem->memSizeAndFlags = kSizeUnknown;
    fileSystem->referenceCount = 1;
    fileSystem->unk0C = 0;
    return fileSystem;
}

extern "C" int sub_140ab38e0(void* memoryRouter, ErrorReportFunction errorReportFunction, void* errorReportObject) {
    constexpr int kSuccess = 0;  // HK_SUCCESS
    constexpr int kDefaultErrorBytes = 0x40;
    constexpr int kProductFeaturesBytes = 0x10;
    if (hkBaseSystemIsInitialized)
        return kSuccess;
    hkBaseSystem_initThread(memoryRouter);
    Replace(hkSingleton_hkFileSystem_s_instance, NewNativeFileSystem());
    Replace(hkSingleton_hkError_s_instance, hkDefaultError_ctor(havok::AllocateObject<kDefaultErrorBytes>(), errorReportFunction, errorReportObject));
    hkBaseSystem_initSingletons();
    DAT_14325ba60->Initialize();
    Replace(DAT_143337ad0, hkProductFeatures_ctor(havok::AllocateObject<kProductFeaturesBytes>()));
    hkBaseSystemIsInitialized = true;
    return kSuccess;
}
