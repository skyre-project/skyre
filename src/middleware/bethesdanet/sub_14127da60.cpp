// name: ContentIdRequest::OnResult  // src: GUESS (confidence: low) (ends a BSPlatform::BSAsyncRequest whose function takes a BSTArray<BSPlatform::ContentIdResolution>, names from RTTI)
// sub_14127da60: the library has answered a request for mods by their content ids: for each mod of the answer the game makes
// a BSPlatform::ContentIdResolution (a number, the content id, the name and the newest version of a file for this platform)
// and gives the list to the function that waits; then the request is forgotten and the answer let go of.
#include "bnet_mods.h"
#include "bnet_user_content_copy.h"
#include "bs_async_request.h"
#include "bs_string_list.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

using bnet::Mods::BinaryReleaseInfo;
using bnet::Mods::ContentDownloadInfo;
using bnet::Mods::ListContent;

namespace {

using Params = bnet::CallbackParams<bnet::OwnedPointer>;  // passed by value: this function lets go of the answer

struct ModList {  // src: SHAPE (the library's answer)
    unsigned char unk00[0x28];
    ListContent* first;                         // 28
    ListContent* last;                          // 30
};
static_assert(offsetof(ModList, first) == 0x28, "ModList layout");

// BSPlatform's record of a version: a number and a text (here the time in seconds and the version's name).  src: SHAPE
struct VersionRecord {
    int number;                         // 00
    BSString text;                      // 08
};
static_assert(sizeof(VersionRecord) == 0x18, "VersionRecord layout");

struct ContentIdResolution {  // BSPlatform::ContentIdResolution  src: EXE (RTTI); fields src: SHAPE
    unsigned long long unk00;           // 00
    ContentData contentId;              // 08
    clib::BSFixedString name;           // 30
    VersionRecord version;              // 38
};
static_assert(offsetof(ContentIdResolution, name) == 0x30 && sizeof(ContentIdResolution) == 0x50, "ContentIdResolution layout");

}  // namespace

extern "C" char DAT_14217bd60[];  // type descriptor of the request
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long operation, long long error, const bnet::HttpResponseInfo* response);  // 1412b1ec0: does nothing
extern "C" bool BSPlatform_IsForCurrentPlatform(unsigned long long platform);  // 1412b4de0: IsSameKind: a file for the running platform
extern "C" VersionRecord* BSPlatform_ContentVersion_ctor(VersionRecord* self, int number);  // 140ce7930: constructor
extern "C" VersionRecord* Rec_ctor_e7ac0(VersionRecord* self, const VersionRecord* other);  // 140ce7ac0: copy constructor
extern "C" void FreeBlockAndNull_Member08(VersionRecord* self);  // 140ce7b10: destructor
extern "C" bool SetContentVersion(VersionRecord* self, int number, const char* text);  // 140ce7e10: sets both
extern "C" clib::BSFixedString* BSFixedString_ctor_b0f90(clib::BSFixedString* self, const char* text);  // 140eb0f90: constructor
extern "C" clib::BSFixedString* BSFixedString_ctor_b1040(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb1040: copy constructor
extern "C" void BSFixedString_Release(clib::BSFixedString* self);  // 140eb1100: BSFixedString::Release

namespace {

__forceinline void Destroy(ContentIdResolution* item) {
    FreeBlockAndNull_Member08(&item->version);
    BSFixedString_Release(&item->name);
    BSPlatform_ContentId_dtor(&item->contentId);
}

struct LocalResolutions : BSTArray<ContentIdResolution> {
    __forceinline LocalResolutions() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LocalResolutions() {
        ClearArray<ContentIdResolution>(this, Destroy);
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

// ContentData's copy constructor as retail inlined it here.
__forceinline void CopyContentId(ContentData* self, const ContentData* other) {
    self->unk00 = other->unk00;
    self->unk04 = other->unk04;
    usercontent::Construct(&self->unk08, other->unk08.text);
    usercontent::Construct(&self->unk18, other->unk18.text);
}

// The newest version of the mod's file for this platform (0 seconds and no text if there is none).
__forceinline void FindNewestVersion(const ListContent* mod, VersionRecord* newest) {
    long long newestTime = 0;
    for (const ContentDownloadInfo* file = mod->download.first; file != mod->download.first + (mod->download.last - mod->download.first); ++file) {
        if (!BSPlatform_IsForCurrentPlatform(file->hardwarePlatform))
            continue;
        bnet::Vector<BinaryReleaseInfo> versions = file->unpublished;
        size_t count = versions.last - versions.first;
        if (count == 0) {
            versions = file->published;
            count = versions.last - versions.first;
        }
        for (const BinaryReleaseInfo* version = versions.first; version != versions.first + count; ++version) {
            if (newestTime < version->creationTime) {
                newestTime = version->creationTime;
                SetContentVersion(newest, (int)(version->creationTime / usercontent::kTicksPerSecond), version->versionName.Get());
            }
        }
    }
}

__forceinline void PushBack(BSTArray<ContentIdResolution>* array, const ContentIdResolution* resolution) {
    const unsigned int index = usercontent::AddUninitialized(array, &array->size, array->capacity, sizeof(ContentIdResolution));
    if (index == usercontent::kNoIndex)
        return;
    ContentIdResolution* item = &array->data[index];
    item->unk00 = resolution->unk00;
    BSPlatform_ContentId_ContentId_Copy(&item->contentId, &resolution->contentId);
    BSFixedString_ctor_b1040(&item->name, &resolution->name);
    Rec_ctor_e7ac0(&item->version, &resolution->version);
}

__forceinline void AddResolution(BSTArray<ContentIdResolution>* resolutions, const ListContent* mod) {
    const unsigned long long unk5748 = mod->legacyContentId;
    ContentData contentId;
    BSPlatform_ContentId_ctor_5b430(&contentId, mod->contentId.Get());
    VersionRecord newest;
    BSPlatform_ContentVersion_ctor(&newest, 0);
    FindNewestVersion(mod, &newest);
    {
        // Retail builds the resolution from copies of the version and the id (its constructor takes them by value).
        VersionRecord versionRoom;
        VersionRecord* version = Rec_ctor_e7ac0(&versionRoom, &newest);
        ContentData id;
        CopyContentId(&id, &contentId);
        const char* name = mod->title.Get();
        ContentIdResolution resolution;
        resolution.unk00 = unk5748;
        BSPlatform_ContentId_ContentId_Copy(&resolution.contentId, &id);
        BSFixedString_ctor_b0f90(&resolution.name, name);
        Rec_ctor_e7ac0(&resolution.version, version);
        BSPlatform_ContentId_dtor(&id);
        FreeBlockAndNull_Member08(version);

        PushBack(resolutions, &resolution);
        Destroy(&resolution);
    }
    FreeBlockAndNull_Member08(&newest);
    BSPlatform_ContentId_dtor(&contentId);
}

// Gives the resolutions of the answer's mods to the function that waits.
__forceinline void Finish(AsyncRequest* request, Params* params) {
    const ModList* mods = (const ModList*)params->answer.object;
    const BNetResult result = BSPlatform_GetBNetResultFromError(params->error);
    LocalResolutions resolutions;
    if (result == (BNetResult)0 && mods) {
        for (const ListContent* mod = mods->first; mod != mods->first + (mods->last - mods->first); ++mod)
            AddResolution(&resolutions, mod);
    }
    if (msvc::FunctionImplementation* callable = request->onResult.callable) {
        // CallOnResult, with the result where retail has it (16-byte aligned: the home of a register argument)
        alignas(16) BNetResult resultArgument = result;
        unsigned long long operation = params->operationId;
        using Call = void(msvc::FunctionImplementation * self, BNetResult*, unsigned long long*, BSTArray<ContentIdResolution>*);
        ((Call*)callable->vtbl->doCall)(callable, &resultArgument, &operation, &resolutions);
    }
}

}  // namespace

extern "C" void sub_14127da60(void* self, Params* params) {
    BSPlatform_LogOperationResult_Stripped(params->operationId, params->error, &params->response);
    if (AsyncRequestBase* base = BSPlatform_BSAsyncRequestMap_Find(params->operationId)) {
        if (AsyncRequest* request = (AsyncRequest*)RTDynamicCast_a97da(base, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, DAT_14217bd60, 0))
            Finish(request, params);
        BSPlatform_BSAsyncRequestMap_Remove(params->operationId);
    }
    if (params->answer.deleter)
        params->answer.deleter(params->answer.object);
    params->answer.object = nullptr;
}
