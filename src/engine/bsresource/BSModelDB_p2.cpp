// BSModelDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModelDB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSModelDB.cpp.
#include "types/BSModelDB.h"
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

constexpr unsigned kModelTag = 0xD;  // allocation tag
constexpr unsigned kMaxPath = 260;

enum LoadResult {
    kSuccess = 0,
    kNotFound = 1,
    kPending = 6,
};

using ResourceId = Struct_140ec9c20;  // BSResource::ID
struct Entry;
struct Model;
struct Arguments;

struct Manager {
    char unk0[0xD0];
    char entries[1];  // D0  BSResource::EntryDB
};

// A path below the folder of the meshes.
struct MeshPath {
    char buffer[kMaxPath];
    const char* text;
};

}
extern "C" Manager* DAT_14219dee8;
extern "C" bool DAT_14331f588;
extern "C" void (*PTR_FUN_142079500)();
extern "C" bool ReturnFalse_cdbb0();  // 140ecdbb0
extern "C" const char* BSResource_PrepareName(char* buffer, int size, const char* name, const char* prefix);  // 140ecdeb0
extern "C" ResourceId* BSResource_ID_ctor(ResourceId* id, const char* path);  // 140ed3e80
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void* entries, const ResourceId* id, Entry** entry, bool unk);  // 14020bd20
extern "C" int BSModelDB_DemandEntry(void* entries, void* unk, Entry* entry, Model** model, const Arguments* arguments);  // 14020b970
extern "C" int MeshRequestQueue_QueueRequest(void* entries, void* unk, Entry* entry, Model** model, int unk5, const Arguments* arguments);  // 14020ca20
extern "C" int sub_140fcaee0(void* entries, const char* path, const ResourceId* id, Model** model, bool unk, const Arguments* arguments);
extern "C" int sub_140fcb6b0(void* entries, const char* path, const ResourceId* id, Model** model, bool unk, int unk6, const Arguments* arguments);
extern "C" int BSQueuedResourceCollection_WaitForFormLoadState(Manager* manager, Model** model, bool unk);  // 14020cec0
extern "C" void BSModelDB_Prepare(Model** model, const Arguments* arguments);  // 140fc9dd0
// 140fc9dd0: BSModelDB::Prepare
static __forceinline ResourceId Prepare(MeshPath* path, const char* name) {
    path->text = BSResource_PrepareName(path->buffer, kMaxPath, name, "meshes\\");
    ResourceId id;
    BSResource_ID_ctor(&id, path->text);
    return id;
}
static __forceinline int LoadNow(const char* name, Model** model, const Arguments* arguments) {
    MeshPath path;
    ResourceId id = Prepare(&path, name);
    bool opensDirectly = BSModelDB_bCreateIfNotExist;
    void* entries = BSResource_EntryDB_BSModelDB_D_pInstance->entries;
    int result = kNotFound;
    if (opensDirectly) {
        ResourceId ownId;
        result = sub_140fcaee0(entries, path.text, BSResource_ID_ctor(&ownId, path.text), model, opensDirectly, arguments);
    } else {
        Entry* entry = nullptr;
        if (BSResource_EntryDB_GetOrCreateEntry_0bd20(entries, &id, &entry, false))
            result = BSModelDB_DemandEntry(entries, nullptr, entry, model, arguments);
    }
    if (result == kSuccess)
        BSModelDB_Prepare(model, arguments);
    return result;
}
static __forceinline int LoadThroughQueue(const char* name, Model** model, const Arguments* arguments) {
    MeshPath path;
    ResourceId id = Prepare(&path, name);
    bool opensDirectly = BSModelDB_bCreateIfNotExist;
    void* entries = BSResource_EntryDB_BSModelDB_D_pInstance->entries;
    int result = kNotFound;
    if (opensDirectly) {
        ResourceId ownId;
        result = sub_140fcb6b0(entries, path.text, BSResource_ID_ctor(&ownId, path.text), model, opensDirectly, 1, arguments);
    } else {
        Entry* entry = nullptr;
        if (BSResource_EntryDB_GetOrCreateEntry_0bd20(entries, &id, &entry, false))
            result = MeshRequestQueue_QueueRequest(entries, nullptr, entry, model, 1, arguments);
    }
    if (result == kPending)
        PTR_FUN_142079500();
    if (result == kSuccess)
        BSModelDB_Prepare(model, arguments);
    if (result != kPending)
        return result;

    result = BSQueuedResourceCollection_WaitForFormLoadState(BSResource_EntryDB_BSModelDB_D_pInstance, model, false);
    if (result == kNotFound)
        Prepare(&path, name);  // retail does nothing with it
    return result;
}

// sub_140fc8fe0  name: BSModelDB::Demand  // src: LE_MAP (?Demand@BSModelDB@@YA?AW4ErrorCode@BSResource@@PBDAAV?$BSTSmartPointer@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@2@@@ABUArgsType@DBTraits@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Loads a model and waits for it. The result is 0, or the number of an error.
// static
int BSModelDB::Demand_140fc8fe0(const char* name, void* model__p, void* arguments__p) {
    SKD_FN(140fc8fe0);
    Model** model = (Model**)model__p;
    const Arguments* arguments = (const Arguments*)arguments__p;
    unsigned previousTag = core1_tlsAllocTag;
    core1_tlsAllocTag = kModelTag;
    bool usesQueue = ReturnFalse_cdbb0();
    int result = kNotFound;
    if (name && *name)
        result = usesQueue ? LoadThroughQueue(name, model, arguments) : LoadNow(name, model, arguments);
    core1_tlsAllocTag = previousTag;
    return result;
}
