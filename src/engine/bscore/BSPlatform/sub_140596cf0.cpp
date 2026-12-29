// name: BSPlatform::HandleContentEvent  // src: GUESS (confidence: low) (dispatches the platform's events 0xFB-0x102 to the handlers of the content downloads and installs; sub_140596ba0 is its sibling for messages 0xA-0x1F)
// sub_140596cf0: hands an event of the Bethesda.net platform (taken by value, a std::shared_ptr) to its handler by kind. The two
// kinds of a finished download read the content's path; on success they start the next step for the content, on failure they
// tell the progress display. Returns false only when a handler says so, or when the content's path could not be read at all.
#include "bs_bethesda_platform.h"
#include "bs_platform_event.h"
#include "global_names.h"  // global names

using platform::SharedEvent;

extern "C" void* DAT_143210eb8;  // the records still to download (sub_140599a80)
extern "C" void* DAT_143210fb0;  // the listener of the progress

extern "C" bool sub_14059ab70(SharedEvent* event);  // the handlers; each takes its own copy of the event
extern "C" bool sub_14059a760(SharedEvent* event);  // ResolveNamedRecordAndLoad
extern "C" bool sub_14059a920(SharedEvent* event);  // ProcessRecordKeyTable
extern "C" bool sub_140599280(SharedEvent* event);
extern "C" int InstallContent(SharedEvent* event);  // 140599040: InstallContent
extern "C" int GetDownloadFromResponse(SharedEvent* event, ContentData* content, const char** path);  // 14059a2f0: ResolvePlatformPath; takes its own copy of the event
extern "C" ContentData* BSPlatform_ContentId_ctor_5ac80(ContentData* self);  // 14125ac80: constructor
extern "C" long long RequestContentDownload(ContentData* content, unsigned int kind, unsigned int nextKind);  // 140597320: StartContentRequest; -1: none
extern "C" void sub_1405988a0(ContentData* content, long long request);  // LoadingProgress_SetCurrentFile; takes the content by value
extern "C" void SetMissingContentDownload(ContentData* content, long long request);  // 140598020: ResetStringState
extern "C" void ReleaseSharedControlBlock_75800(SharedEvent* event);  // 140575800: ~shared_ptr
extern "C" void MarketplaceMenu_ShowError(void* listener, unsigned int state);  // 14057f5d0
extern "C" void ClearContentDownload();  // 1405985d0
extern "C" void ClearMissingContentDownload();  // 140597d50
extern "C" void MissingContent_LoadNext();  // 140598f10: the next download
extern "C" void MissingContent_DownloadNext();  // 140598e00
extern "C" void sub_140598cd0(int status);
extern "C" void NotifyMissingContentFinished();  // 140598330
extern "C" void ReportDownloadProgress(unsigned int code, int value);  // 140598760: reports to the progress display
extern "C" void MemoryManager_ReportStatusEvent(unsigned int code, int value);  // 140597ee0

namespace {

enum EventKind {  // src: GUESS (confidence: low) (only their handlers are known)
    kEventFB = 0xFB,
    kEventFC = 0xFC,
    kEventFD = 0xFD,
    kDownloadDoneA = 0xFE,  // its next request is 0x101
    kDownloadDoneB = 0xFF,  // its next request is 0x102
    kEvent100 = 0x100,
    kInstallA = 0x101,
    kInstallB = 0x102,
};

enum PathStatus {  // what sub_14059a2f0 answers; src: GUESS (confidence: low)
    kPathFound = 0,
    kPathGone = -1,
    kPathFailedA = -2,
    kPathFailedB = -3,
};

const unsigned int kProgressCode = 0x19;

// One of the two kinds of a finished download; false when the content is gone.
template <class Kind>
__forceinline bool OnDownloadDone(const SharedEvent* original, Kind kind) {
    SharedEvent event;
    platform::Copy(&event, original);
    ContentData content;
    BSPlatform_ContentId_ctor_5ac80(&content);
    const char* path;
    const int status = platform::Pass(&event, [&](SharedEvent* copy) { return GetDownloadFromResponse(copy, &content, &path); });
    if (status == kPathGone) {
        BSPlatform_ContentId_dtor(&content);
        ReleaseSharedControlBlock_75800(&event);
        return false;
    }
    if (status == kPathFailedB || status == kPathFailedA) {
        kind.OnFailed(g_MissingContent_CancelAndClear_pNode != nullptr);
    } else if (status == kPathFound) {
        const long long request = RequestContentDownload(&content, kind.kind, kind.nextKind);
        if (request != -1) {
            kind.Start(&content, request);
        } else if (g_MemoryManager_InitWithRootPath_ptr) {
            kind.OnNoRequest();
            MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2);
        }
    }
    BSPlatform_ContentId_dtor(&content);
    platform::Release(&event);
    return true;
}

struct DownloadA {
    unsigned int kind = kDownloadDoneA;
    unsigned int nextKind = kInstallA;
    __forceinline void OnFailed(bool moreToDownload) {
        if (moreToDownload)
            MissingContent_LoadNext();
        else
            sub_140598cd0(-11);
        ReportDownloadProgress(kProgressCode, -1);
    }
    __forceinline void Start(ContentData* content, long long request) {
        ContentData argument;  // by value: the callee destroys it
        BSPlatform_ContentId_ContentId_Copy(&argument, content);
        sub_1405988a0(&argument, request);
    }
    __forceinline void OnNoRequest() { ClearContentDownload(); }
};

struct DownloadB {
    unsigned int kind = kDownloadDoneB;
    unsigned int nextKind = kInstallB;
    __forceinline void OnFailed(bool moreToDownload) {
        if (moreToDownload)
            MissingContent_DownloadNext();
        else
            NotifyMissingContentFinished();
        MemoryManager_ReportStatusEvent(kProgressCode, -1);
    }
    __forceinline void Start(ContentData* content, long long request) { SetMissingContentDownload(content, request); }
    __forceinline void OnNoRequest() { ClearMissingContentDownload(); }
};

// Installs the content, then goes on with the next one.
__forceinline bool OnInstall(const SharedEvent* original, void (*next)()) {
    SharedEvent event;
    platform::Copy(&event, original);
    platform::Pass(&event, InstallContent);
    next();
    platform::Release(&event);
    return true;
}

}  // namespace

extern "C" bool sub_140596cf0(SharedEvent* event)  // by value: this function lets go of it
{
    bool handled = true;
    switch (event->object->kind) {
    case kEventFB:
        handled = platform::Pass(event, sub_14059ab70);
        break;
    case kEventFC:
        handled = platform::Pass(event, sub_14059a760);
        break;
    case kEventFD:
        handled = platform::Pass(event, sub_14059a920);
        break;
    case kDownloadDoneA:
        handled = OnDownloadDone(event, DownloadA());
        break;
    case kDownloadDoneB:
        handled = OnDownloadDone(event, DownloadB());
        break;
    case kEvent100:
        handled = platform::Pass(event, sub_140599280);
        break;
    case kInstallA:
        handled = OnInstall(event, MissingContent_LoadNext);
        break;
    case kInstallB:
        handled = OnInstall(event, MissingContent_DownloadNext);
        break;
    }
    platform::Release(event);
    return handled;
}
