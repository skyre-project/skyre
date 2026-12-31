// name: GFxLoadProcess::GFxLoadProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.654; declared GFxLoadProcess::GFxLoadProcess(GFxMovieDataDef *,GFxLoadStates *,unsigned int))
// The constructor of the process that loads a SWF file: the task, the stream with the data of the file header, and empty lists.
#include <new>
#include "types/GFxLoadProcess.h"
#include "types/GFxLoadStates.h"
#include "types/GFxParseControl.h"
#include "types/GFxExporterInfo.h"
#include "types/GVClass_141a2ddb8.h"

struct GASExecuteTag;
struct GFxFontDataUseNode;
struct GFxImportData;
struct GFxTempBindData;
struct GFxTimelineIODef;

namespace {
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    unsigned char _pad_0[0x38];
    void* heap;                                 // 38  src: SCALEFORM_SDK
};
}  // namespace

extern "C" char vtbl_141a3c310[];
extern "C" char vtbl_141a3c328[];
extern "C" void* GFxLoaderTask_ctor(void* loadTask, GFxLoadStates* pls, int flags);  // 140df3970
extern "C" void* GFxStream_ctor_77e00(void* self, void* file, void* heap, void* log, void* parseControl);  // 140d77e00
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

namespace {
constexpr int kMovieDataLoad = 0x20001;  // src: SCALEFORM_SDK (GFxTask::Id_MovieDataLoad)

template <class T> struct Pointer {  // GPtr: a counted pointer
    T* object;

    __forceinline Pointer() : object(nullptr) {}
    __forceinline Pointer& operator=(T* const& other) {
        if (other)
            RefCountImpl_AddRef(other);
        if (object)
            RefCountImpl_Release(object);
        object = other;
        return *this;
    }
};

template <class T> struct Array {  // GArray
    T* data;                                    // 00  src: SCALEFORM_SDK
    size_t size;                                // 08  src: SCALEFORM_SDK
    size_t capacity;                            // 10  src: SCALEFORM_SDK

    __forceinline Array() : data(nullptr), size(0), capacity(0) {}
};

struct String {  // GString
    void* data;                                 // 00  src: SCALEFORM_SDK

    __forceinline String() { GString_ctor_fc9d0(this); }
};

struct ExporterInfo {  // GFxExporterInfoImpl
    GFxExporterInfo info;                       // 00  src: SCALEFORM_SDK
    String prefix;                              // 20  src: SCALEFORM_SDK
    String swfName;                             // 28  src: SCALEFORM_SDK
    Array<unsigned int> codeOffsets;            // 30  src: SCALEFORM_SDK

    __forceinline ExporterInfo() {
        info.Format = 0;  // the file is not open yet
        info.pSWFName = nullptr;
        info.pPrefix = nullptr;
        info.ExportFlags = 0;
        info.Version = 0;
    }
};

struct Rect {  // GRectF
    float left, top, right, bottom;

    __forceinline Rect() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
};

struct MovieHeader {  // GFxMovieHeaderData
    unsigned fileLength;                        // 00  src: SCALEFORM_SDK
    int version;                                // 04  src: SCALEFORM_SDK
    Rect frameRect;                             // 08  src: SCALEFORM_SDK
    float fps;                                  // 18  src: SCALEFORM_SDK
    unsigned frameCount;                        // 1C  src: SCALEFORM_SDK
    unsigned swfFlags;                          // 20  src: SCALEFORM_SDK
    ExporterInfo exporterInfo;                  // 28  src: SCALEFORM_SDK

    __forceinline MovieHeader() : fileLength(0), version(-1), fps(1.0f), swfFlags(0) { frameCount = 1; }
};
static_assert(sizeof(MovieHeader) == 0x70, "MovieHeader layout");

struct Stream {  // GFxStream
    unsigned char unk00[0x270];

    __forceinline explicit Stream(void* heap) { GFxStream_ctor_77e00(this, nullptr, heap, nullptr, nullptr); }
};

struct ProcessInfo {  // GFxSWFProcessInfo
    Stream stream;                              // 00  src: SCALEFORM_SDK
    unsigned fileStartPos;                      // 270  src: SCALEFORM_SDK
    unsigned fileEndPos;                        // 274  src: SCALEFORM_SDK
    unsigned nextActionBlock;                   // 278  src: SCALEFORM_SDK
    MovieHeader header;                         // 280  src: SCALEFORM_SDK

    __forceinline explicit ProcessInfo(void* heap) : stream(heap) {}
};
static_assert(sizeof(ProcessInfo) == 0x2F0, "ProcessInfo layout");

struct LoaderTask {  // the two bases, GFxLoaderTask and GFxLogBase
    void* vtable;                               // 00
    unsigned char _pad_8[0x18];
    void* logVtable;                            // 20

    __forceinline explicit LoaderTask(GFxLoadStates* states) {
        GFxLoaderTask_ctor(this, states, kMovieDataLoad);
        vtable = vtbl_141a3c310;
        logVtable = vtbl_141a3c328;
    }
};

struct LoadProcess : LoaderTask {  // GFxLoadProcess
    unsigned parseFlags;                        // 28  src: SCALEFORM_SDK
    Pointer<GFxMovieBindProcess> bindProcess;   // 30  src: SCALEFORM_SDK
    Pointer<LoadTaskData> loadData;             // 38  src: SCALEFORM_SDK
    GVClass_141a2ddb8* dataDef;                 // 40  src: SCALEFORM_SDK
    ProcessInfo processInfo;                    // 48  src: SCALEFORM_SDK
    GJPEGInput* jpegIn;                         // 338  src: SCALEFORM_SDK
    unsigned loadFlags;                         // 340  src: SCALEFORM_SDK
    unsigned importIndex;                       // 344  src: SCALEFORM_SDK
    GFxTempBindData* tempBindData;              // 348  src: SCALEFORM_SDK
    unsigned importDataCount;                   // 350  src: SCALEFORM_SDK
    unsigned resourceDataCount;                 // 354  src: SCALEFORM_SDK
    unsigned fontDataCount;                     // 358  src: SCALEFORM_SDK
    GFxImportData* importDataLast;              // 360  src: SCALEFORM_SDK
    GFxImportData* importData;                  // 368  src: SCALEFORM_SDK
    GFxResourceDataNode* resourceData;          // 370  src: SCALEFORM_SDK
    GFxResourceDataNode* resourceDataLast;      // 378  src: SCALEFORM_SDK
    GFxFontDataUseNode* fontData;               // 380  src: SCALEFORM_SDK
    GFxFontDataUseNode* fontDataLast;           // 388  src: SCALEFORM_SDK
    int loadState;                              // 390  src: SCALEFORM_SDK
    GFxTimelineIODef* timelineDef;              // 398  src: SCALEFORM_SDK
    Array<GASExecuteTag*> frameTags[2];         // 3A0  src: SCALEFORM_SDK
    Array<GASExecuteTag*> initActionTags;       // 3D0  src: SCALEFORM_SDK
    void* altStream;                            // 3E8  src: SCALEFORM_SDK

    __forceinline LoadProcess(GVClass_141a2ddb8* movie, GFxLoadStates* states, unsigned flags)
        : LoaderTask(states), processInfo(((LoadTaskData*)movie->loadTaskData)->heap) {
        parseFlags = states->pParseControl ? states->pParseControl->ParseFlags : 0;
        loadData = (LoadTaskData* const&)movie->loadTaskData;
        dataDef = movie;
        timelineDef = nullptr;
        jpegIn = nullptr;
        loadFlags = flags;
        loadState = 0;  // the root is loading
        importIndex = 0;
        importDataCount = 0;
        resourceDataCount = 0;
        fontDataCount = 0;
        importData = importDataLast = nullptr;
        resourceData = resourceDataLast = nullptr;
        fontData = fontDataLast = nullptr;
        altStream = nullptr;
        tempBindData = nullptr;
    }
};
static_assert(sizeof(LoadProcess) == 0x3F0, "LoadProcess layout");
}  // namespace

extern "C" void* sub_140df6fd0(GFxLoadProcess* self, GVClass_141a2ddb8* pdataDef, GFxLoadStates* pstates, int loadFlags) {
    __assume(self != nullptr);
    return new ((void*)self) LoadProcess(pdataDef, pstates, loadFlags);
}
