// gfx_state.h -- how Scaleform GFx finds the objects that the program gave it (GFxStateBag). Names: src: SCALEFORM_SDK (GFxLoader.h)
#pragma once

namespace gfx {

enum StateType {  // GFxState::StateType
    kStateNone = 0x00,
    kStateRenderConfig = 0x01,
    kStateRenderStats = 0x02,
    kStateTranslator = 0x03,
    kStateLog = 0x04,
    kStateImageLoader = 0x05,
    kStateActionControl = 0x06,
    kStateUserEventHandler = 0x07,
    kStateFSCommandHandler = 0x08,
    kStateExternalInterface = 0x09,
    kStateFileOpener = 0x0A,
    kStateURLBuilder = 0x0B,
    kStateImageCreator = 0x0C,
    kStateParseControl = 0x0D,
    kStateProgressHandler = 0x0E,
    kStateImportVisitor = 0x0F,
    kStateMeshCacheManager = 0x10,
    kStateFontPackParams = 0x11,
    kStateFontCacheManager = 0x12,
    kStateFontLib = 0x13,
    kStateFontProvider = 0x14,
    kStateFontMap = 0x15,
    kStateGradientParams = 0x16,
    kStateTaskManager = 0x17,
    kStateTextClipboard = 0x18,
    kStateTextKeyMap = 0x19,
    kStatePreprocessParams = 0x1A,
    kStateIMEManager = 0x1B,
    kStateXMLSupport = 0x1C,
    kStateJpegSupport = 0x1D,
    kStateZlibSupport = 0x1E,
};

struct File;

struct FileOpener {  // GFxFileOpener
    virtual void Destroy(int flags);
    virtual File* OpenFile(const char* url, int flags, int mode);
    virtual long long GetFileModifyTime(const char* url);                               // 10
    virtual File* OpenFileEx(const char* url, void* log, int flags, int mode);  // 18
};

struct StateBag {  // GFxStateBag
    virtual void Destroy(int flags);
    virtual StateBag* GetStateBagImpl();
    virtual void SetState(StateType type, void* state);  // 10
    virtual void* GetStateAddRef(StateType type);        // 18  the caller has to release it
};

}  // namespace gfx
