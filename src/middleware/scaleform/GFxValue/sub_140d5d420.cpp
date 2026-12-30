// name: GFxSprite::CallFrameActions  // src: SCALEFORM_SDK (same string literals 0.692, 2 matched callees agree; declared void GFxSprite::CallFrameActions(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5d420: CallFrame dispatch by frame index (error log or visit frame entries and commit state)
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d5d420_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5d420_v10 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5d420_v10) == 0x20, "Struct_140d5d420_v10 layout");
}

namespace {
// Struct_140d5d420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5d420_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0xB8];          // 18  src: SHAPE (embedded object: address only)
    long long unkD0;                    // D0
    unsigned char _pad_D8[0x38];
    void* unk110;                       // 110
    void* unk118;                       // 118
    unsigned char _pad_120[0x1F0];
    long long unk310;  // 310
};
static_assert(sizeof(Struct_140d5d420_self) == 0x318, "Struct_140d5d420_self layout");
}

extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" long long sub_140d46c50(char* self, int a2);
extern "C" long long GFxLogBase_GFxCharacter_LogError(char* self, const char* pfmt, ...);  // 140d63420
extern "C" int GFxMovieRoot_ActionQueueType_StartNewSession(char* p, int* out);  // 140d53920
extern "C" char DAT_141a2c438[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d5d420(GFxSprite* sprite, unsigned int frameNumber) {
    GFxSprite* self = sprite;
    if (frameNumber == 0xFFFFFFFFu) goto err;
    {
        GFxMovieDefRootNode* rootNode = self->pRootNode;
        unsigned int unk20;
        if (rootNode && !rootNode->ImportFlag) {
            unk20 = rootNode->LoadingFrame;
        } else {
            char* obj = (char*)self->pDef;
            unk20 = ((GFxTimelineDef*)obj)->vtbl->GetFrameCount((GFxTimelineDef*)obj);
        }
        if (frameNumber < unk20)
            goto ok;
    }
err: {
    Struct_140d5d420_v10* characterHandle = (Struct_140d5d420_v10*)self->pNameHandle;
    if (!characterHandle) characterHandle = (Struct_140d5d420_v10*)GFxASCharacter_CreateCharacterHandle((long long*)self);
    return GFxLogBase_GFxCharacter_LogError((char*)&(*(unsigned char(*)[184])(&self->unk18)), str_ErrorCallFrameUnknownFrame,
                                            *(const char**)characterHandle->namePath, frameNumber);
}
ok: {
    int currentSession;
    int sessionId = GFxMovieRoot_ActionQueueType_StartNewSession((char*)&self->pRoot->ActionQueue, &currentSession);
    struct {
        long long list;
        unsigned int count;
    } actions;  // the callee fills both: retail keeps the count behind the list pointer
    {
        char* obj = (char*)self->pDef;
        ((GFxTimelineDef*)obj)->vtbl->GetMovieTagArray((GFxTimelineDef*)obj, &actions.list, frameNumber);
    }
    for (unsigned int i = 0; i < actions.count; i++) {
        char* action = (char*)((long long*)actions.list)[i];
        if ((*(unsigned char (**)(char*))(*(char**)action + 0x20))(action))
            (*(void (**)(char*, char*))(*(char**)action + 8))(action, (char*)self);
    }
    *(int*)&self->pRoot->ActionQueue_CurrentSessionId = currentSession;
    return sub_140d46c50((char*)self->pRoot, sessionId);
}
}
