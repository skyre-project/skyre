// name: hkLoader::load  // src: HAVOK_SDK (vtable slot 0x3 of hkLoader, declared by hkLoader: void* load(hkStreamReader* reader, hkClass* expectedTopLevelClass, hkTypeInfoRegistry* finish))
// sub_140c3c5c0: lookup via sub_140c2ab70, virtual call, then append result to a growable pointer array at a1+0x10
#include "types/hkClass.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkBuiltinTypeRegistry.h"
#include "types/hkLoader.h"
#include "global_names.h"  // global names
namespace {
struct Empty {};
}
struct ArrData;
extern "C" long long hkSerializeUtil_load_2ab70(long long* a1, int* errorDetails, long long typeReg, long long options);  // 140c2ab70
extern "C" unsigned long long hkClass_getName(void* a);  // 140ab16c0
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(char* p, Empty d, Empty r8);  // 140aa77d0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" char* DAT_143260f70;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c3c5c0(hkLoader* loader /* src: GUESS (medium) */, long long* streamIn /* name src: FO4_PDB */, hkClass* expectedClass /* src: FO4_PDB */ /* name src: FO4_PDB */, char* finish /* name src: FO4_PDB */) {
    long long loadResult = 0;
    // splitlocal_fix: retail stack record rsp+0x20..0x48 {errorCode +0x0, errorText +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x30];
    using slf_v18_t0 = int;
    slf_v18_t0& errorCode = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x8, "splitlocal_fix: errorCode overruns its retail slot");
    using slf_v18_t1 = unsigned long long[1];
    slf_v18_t1& errorText = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x8);
    static_assert(sizeof(slf_v18_t1) <= 0x20, "splitlocal_fix: errorText overruns its retail slot");
    errorCode = 0;
    hkStringPtr_ctor_a76c0((char*)errorText);
    hkBuiltinTypeRegistry* obj = (hkBuiltinTypeRegistry*)hkSingleton_hkBuiltinTypeRegistry_s_instance;
    hkClassNameRegistry* classRegistry = obj->getClassNameRegistry();
    void* loadedObj = (void*)hkSerializeUtil_load_2ab70(streamIn, &errorCode, (long long)classRegistry, 0);
    if (loadedObj) {
        char* vt = *(char**)loadedObj;
        unsigned long long rootClassName = hkClass_getName(expectedClass);
        loadResult = (*(long long (**)(void*, unsigned long long, char*))(vt + 0x30))(loadedObj, rootClassName, finish);
        if (loadResult) {
            if (loader->loadedData.size == (int)((unsigned int)loader->loadedData.capacityAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&loader->loadedData.data, 8);
            long long idx = loader->loadedData.size;
            ((void**)loader->loadedData.data)[idx] = loadedObj;
            ++loader->loadedData.size;
        }
    }
    hkStringPtr_dtor((char*)errorText, Empty(), Empty());
    return loadResult;
}
