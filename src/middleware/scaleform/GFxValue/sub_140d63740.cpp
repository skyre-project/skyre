// name: GFxSprite::OnEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.649, 2 matched callees agree; declared bool GFxSprite::OnEvent(GFxEventId const &))
// sub_140d63740 -- GFxInteractiveObject-style input event handler (a1 = object, a2 = 16-byte event record).
// 1. If the object has a button/sprite state (+0x110 under flag +0x348&0x40) whose frame-capability byte
//    (+0x58) allows it, map the event id to a frame label ("_up", "_down", "_over") and play it (sub_140d62c30).
// 2. If sub_140d359f0 handles the event, queue it (below).  Otherwise intern the event's handler name
//    (sub_140d27890) and ask the owner's member table (vfunc +0x58 of the sub-object at +0x20) whether the handler
//    exists; for mouse events 0x40/0x80 additionally require the root's focus slot to be this very object.
// 3. When handled, append {rc=2, owner=a1 (AddRef'd), 0, copy of the 16-byte event} to the root's pending list.
#include "types/Struct_140d5df40.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d63740_r2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63740_r2_b {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d63740_r2_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63740_r2_h {
    unsigned char _pad_0[0x2694];
    unsigned char focusRectStates[0x8];  // 2694  src: GUESS (low)
};
}

namespace {
// Struct_140d63740_r2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d63740_r2 {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d63740_r2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d63740_r2_el {
    char* focusedHandle;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];         // 08
};
}

namespace {
// Struct_140d63740_r2_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63740_r2_el_b {
    unsigned char isFocusRectShown;                // 00  src: GUESS (low)
    unsigned char _pad_1[0x4F];         // 01
};
}

namespace {
// Struct_140d63740_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63740_root {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_root) == 0x2518, "Struct_140d63740_root layout");
}

namespace {
// Struct_140d63740_root0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63740_root0 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_root0) == 0xF8, "Struct_140d63740_root0 layout");
}

namespace {
// Struct_140d63740_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63740_a2 {
    unsigned char _pad_0[0xB];
    char index;  // 0B  src: GUESS (low)
};
static_assert(sizeof(Struct_140d63740_a2) == 0xC, "Struct_140d63740_a2 layout");
}

namespace {
// Struct_140d63740_name: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63740_name {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_name) == 0x14, "Struct_140d63740_name layout");
}

namespace {
// Struct_140d63740_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63740_n {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_n) == 0x28, "Struct_140d63740_n layout");
}

namespace {
// Struct_140d63740_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63740_owner {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_owner) == 0x28, "Struct_140d63740_owner layout");
}

namespace {
// Struct_140d63740_st: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63740_st {
    unsigned char _pad_0[0x58];
    unsigned char caps;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140d63740_st) == 0x59, "Struct_140d63740_st layout");
}

namespace {
// Struct_140d63740_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63740_v30 {
    unsigned char _pad_0[0x18];
    int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_v30) == 0x1C, "Struct_140d63740_v30 layout");
}

namespace {
// Struct_140d63740_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d63740_entry {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63740_entry) == 0x10, "Struct_140d63740_entry layout");
}
extern "C" char GFxSprite_GotoLabeledFrame(GFxSprite* self, const char* label, int offset);  // 140d62c30
extern "C" bool GFxASCharacter_HasEventHandler(char* self, unsigned int* event);  // 140d359f0
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" unsigned long long* GASValueProperty_delete_27890(void* self, unsigned long long* out, char** baseRef);  // 140d27890
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Event16 {
    unsigned long long lo;
    unsigned long long hi;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d63740(GFxSprite* self /* src: GUESS (medium) */, Struct_140d63740_a2* event /* src: GUESS (medium) */) {
    Struct_140d63740_st* st = (Struct_140d63740_st*)((self->frameFlags & 0x40) ? (char*)self->pDef : (char*)0);
    if (st) {
        unsigned char caps = st->caps;
        if ((caps & 7) != 0) {
            unsigned int ev = *(unsigned int*)event;
            const char* label = 0;
            if (ev > 0x2000) {
                if (ev == 0x4000) {
                    if (caps & 1) label = "_up";
                } else if (ev == 0x10000) {
                    if (caps & 4) label = "_over";
                }
            } else if (ev == 0x2000) {
                if (caps & 4) label = "_over";
            } else if (ev == 0x400) {
                if (caps & 2) label = "_down";
            } else if (ev == 0x800) {
                if (caps & 4) label = "_over";
            } else if (ev == 0x1000) {
                if (caps & 1) label = "_up";
            }
            if (label) GFxSprite_GotoLabeledFrame(self, label, 0);
        }
    }

    if (!GFxASCharacter_HasEventHandler((char*)self, (unsigned int*)event)) {
        Struct_140d63740_v30* eventName;
        Struct_140d63740_root0* root0 = (Struct_140d63740_root0*)((char* (*)(char*))self->vtbl->vf1C)((char*)self);
        GASValueProperty_delete_27890(event, (unsigned long long*)&eventName, (char**)&root0->stringContext);
        if (eventName->length != 0) {
            unsigned char callBuffer[0x20];
            unsigned char handled = 0;
            Struct_140d63740_owner* owner = (Struct_140d63740_owner*)self->ASMovieClipObj;
            callBuffer[0] = 0;
            if (owner || (owner = (Struct_140d63740_owner*)self->pProto) != 0) {
                char r = (*(char (**)(char*, char*, unsigned long long*, unsigned char*))(owner->objectInterface + 0x58))(
                    (char*)&owner->objectInterface, (char*)&self->ASEnvironment_StringContext_pContext, (unsigned long long*)&eventName, callBuffer);
                if (r) handled = 1;
            }
            if (((*(unsigned int*)event - 0x40) & 0xffffffbf) == 0) {
                if (self->ASEnvironment_StringContext_SWFVersion < 6) {
                    handled = 0;
                } else {
                    unsigned int idx = (unsigned int)(int)event->index;
                    char* r2 = ((char* (*)(char*))self->vtbl->vf15)((char*)self);
                    unsigned long long slot = (unsigned long long)((Struct_140d63740_r2*)((char*)r2 + idx))->focusGroupIndex + 0x7b;
                    GFxSprite* focus = 0;
                    Struct_140d63740_entry* entry = (Struct_140d63740_entry*)((Struct_140d63740_r2_el*)r2)[slot].focusedHandle;
                    if (entry) {
                        char* obj = (char*)entry->character;
                        if (obj) {
                            focus = (GFxSprite*)obj;
                            focus->RefCount = focus->RefCount + 1;
                            focus->RefCount = focus->RefCount + 1;
                            GRefCountNTSImpl_Release(focus);
                            GRefCountNTSImpl_Release(focus);
                        } else {
                            int old = (entry->refCount)--;
                            if (old == 1) {
                                GMemoryHeap* h = GMemory_pGlobalHeap;
                                h->vtbl->Free(h, entry);
                            }
                            *(void**)&((Struct_140d63740_r2_el*)r2)[slot].focusedHandle = 0;
                        }
                    }
                    bool ok = (char*)focus == (char*)self &&
                              ((Struct_140d63740_r2_el_b*)((Struct_140d63740_r2_h*)r2)->focusRectStates)[(unsigned long long)((Struct_140d63740_r2_b*)((char*)r2 + idx))->focusGroupIndex].isFocusRectShown != 0;
                    handled &= (unsigned char)ok;
                }
            }
            GASValue_dtor((char*)callBuffer);
            if (handled) {
                Struct_140d63740_name* name = (Struct_140d63740_name*)eventName;
                if (--name->refCount == 0) GASStringNode_ReleaseNode(name);
                goto queue;
            }
        }
        {
            Struct_140d63740_name* name = (Struct_140d63740_name*)eventName;
            if (--name->refCount == 0) GASStringNode_ReleaseNode(name);
        }
        return 0;
    }

queue:
    Struct_140d63740_root* root = (Struct_140d63740_root*)((char* (*)(char*))self->vtbl->vf15)((char*)self);
    Struct_140d5df40* n = (Struct_140d5df40*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&root->actionQueue, 4);
    if (n) {
        Event16 ev = *(Event16*)event;
        n->actionType = 2;
        ++self->RefCount;
        if (n->targetCharacter) GRefCountNTSImpl_Release(n->targetCharacter);
        n->targetCharacter = self;
        if (n->unk18) GRefCountNTSImpl_Release(n->unk18);
        n->unk18 = 0;
        *(Event16*)((Struct_140d63740_n*)n)->eventId = ev;
    }
    return 1;
}
