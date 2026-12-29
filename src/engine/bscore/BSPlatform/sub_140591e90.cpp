// name: MarketplaceDataProducer::HandleEvent  // src: GUESS (confidence: medium) (MarketplaceDataProducer.cpp calls it for each event of the platform; switches on the event's kind and hands it on to the handler of that kind)
// sub_140591e90: takes an event of the Bethesda.net platform (a std::shared_ptr, which it lets go of at the end) and hands it on
// by its kind: most kinds to a handler, some handled here (the content the game has is fetched again when an install, an
// uninstall or a load order change is done). Other kinds go through five more handlers until one is not done with it
// (returns other than 1). Returns whether the event succeeded / was handled.
#include "bs_game_types.h"
#include "msvc_shared_ptr.h"
struct BSPlatform__BSUserContent;
struct MarketplaceContentRecord;

namespace {
// Struct_140591e90_event: an answer of the Bethesda.net platform; src: SHAPE
struct Struct_140591e90_event {
    int kind;  // 00  // src: GUESS (medium)
    unsigned char _pad_04[0x14];
    int result;  // 18  0: done; see IsSuccess  // src: GUESS (medium)
    unsigned char _pad_1C[8];
    unsigned int id;  // 24  // src: GUESS (low)
    unsigned char _pad_28[0x10];
    BSTArray<void> contents;  // 38  // src: GUESS (low)
};
static_assert(offsetof(Struct_140591e90_event, result) == 0x18 && offsetof(Struct_140591e90_event, contents) == 0x38,
              "Struct_140591e90_event layout");

// Struct_140591e90_shared: std::shared_ptr<event>; src: SHAPE
struct Struct_140591e90_shared {
    Struct_140591e90_event* object;     // 00
    msvc::RefCount* count;              // 08
};

// Struct_140591e90_content: BSPlatform::BSUserContent, of which only the destructor is called; src: SHAPE
struct Struct_140591e90_content;
struct Struct_140591e90_contentVtbl {
    void* (*Destroy)(Struct_140591e90_content* self, unsigned int flags);  // 00  scalar deleting destructor
};
struct Struct_140591e90_content {
    const Struct_140591e90_contentVtbl* vtbl;  // 000
    unsigned char _pad_008[0x2A0];
};
static_assert(sizeof(Struct_140591e90_content) == 0x2A8, "Struct_140591e90_content layout");

// Struct_140591e90_producer: MarketplaceDataProducer; src: SHAPE
struct Struct_140591e90_producer {
    unsigned char _pad_00[0x38];
    BSTArray<Struct_140591e90_content> installed;  // 38  // src: GUESS (low)
    unsigned int installsLeft;                     // 50  // src: GUESS (low)
    unsigned int _pad_54;
    BSTArray<Struct_140591e90_content> uninstalled;  // 58  // src: GUESS (low)
    unsigned int uninstallsLeft;                     // 70  // src: GUESS (low)
};
static_assert(offsetof(Struct_140591e90_producer, installsLeft) == 0x50 && offsetof(Struct_140591e90_producer, uninstallsLeft) == 0x70,
              "Struct_140591e90_producer layout");
}  // namespace

extern "C" long long ReleaseSharedControlBlock_75800(void* event);  // 140575800: ~shared_ptr
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* contents);  // 140586cf0
extern "C" void sub_140586f30(void* contents);
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int what, void* contents, unsigned int id, bool unk4);  // 140587640: the content the game has
extern "C" void sub_140587e10(unsigned int what, void* contents, int id);
extern "C" unsigned int BSTArray_AppendAndInitElement(void* to, BSPlatform__BSUserContent* from);  // 140585a50: appends copies
// handlers that take the event by value (they let go of it)
extern "C" bool sub_140594480(Struct_140591e90_producer* self, unsigned int what, Struct_140591e90_shared* event);
extern "C" bool sub_140594070(Struct_140591e90_producer* self, Struct_140591e90_shared* event);
extern "C" bool sub_140593a00(void* self, void* event);
extern "C" bool sub_140593c60(void* self, void* event);
extern "C" unsigned char sub_1405a8470(Struct_140591e90_shared* event);
extern "C" unsigned char sub_140596cf0(Struct_140591e90_shared* event);
extern "C" unsigned char sub_14059bb40(Struct_140591e90_shared* event);
extern "C" unsigned char sub_1405860a0(Struct_140591e90_shared* event);
extern "C" unsigned char sub_1405829a0(Struct_140591e90_shared* event);

namespace {
// std::shared_ptr(const shared_ptr&)
__forceinline void Copy(Struct_140591e90_shared* to, const Struct_140591e90_shared* from) {
    to->object = nullptr;
    to->count = nullptr;
    if (from->count)
        _InterlockedIncrement(&from->count->uses);
    to->object = from->object;
    to->count = from->count;
}

// ~shared_ptr
__forceinline void Release(Struct_140591e90_shared* event) {
    if (event->count)
        event->count->Release();
}

// The results that count as success.
__forceinline bool IsSuccess(int result) {
    switch (result) {
    case 0x00:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        return true;
    default:
        return false;
    }
}

// A handler retail has inline: when the event is done, Action gets it.
template <class Action>
__forceinline bool WhenDone(const Struct_140591e90_shared* original, Action action) {
    Struct_140591e90_shared event;  // src: GUESS (high)
    Copy(&event, original);
    const bool success = IsSuccess(event.object->result);  // src: GUESS (high)
    if (event.object->result == 0)
        action(event.object);
    Release(&event);
    return success;
}

// A handler that takes its own copy of the event.
template <class Handler>
__forceinline auto Pass(const Struct_140591e90_shared* original, Handler handler) {
    Struct_140591e90_shared event;  // src: GUESS (high)
    Copy(&event, original);
    return handler(&event);
}

// A list of the producer's own that waits for a number of answers: when the last is there, the content the game has is
// fetched again into it and dropped.
__forceinline bool Collect(const Struct_140591e90_shared* original, BSTArray<Struct_140591e90_content>* list,
                           unsigned int* left, unsigned int what, bool unk4) {
    Struct_140591e90_shared event;  // src: GUESS (high)
    Copy(&event, original);
    const bool success = IsSuccess(event.object->result);  // src: GUESS (high)
    if (*left)
        --*left;
    if (event.object->result == 0)
        BSTArray_AppendAndInitElement(list, (BSPlatform__BSUserContent*)&event.object->contents);
    if (*left == 0) {
        BSPlatform_NotifyUserContentEvent(what, list, event.object->id, unk4);
        ClearArray<Struct_140591e90_content>(list, [](Struct_140591e90_content* content) { content->vtbl->Destroy(content, 0); });
    }
    Release(&event);
    return success;
}
}  // namespace

extern "C" unsigned char sub_140591e90(Struct_140591e90_producer* self /* src: GUESS (medium) */, Struct_140591e90_shared* event /* src: GUESS (high) */) {
    unsigned char result;  // src: GUESS (high)
    switch (event->object->kind) {
    case 1:
        result = WhenDone(event, [](Struct_140591e90_event* done) { MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)&done->contents); });
        break;
    case 2: {
        Struct_140591e90_shared copy;  // src: GUESS (high)
        Copy(&copy, event);
        result = IsSuccess(copy.object->result);
        if (copy.object->result == 0) {
            if (copy.object->contents.size < 1) {
                // retail lets go of the copy here with the out-of-line destructor
                BSPlatform_NotifyUserContentEvent(0x25, &copy.object->contents, copy.object->id, false);
                ReleaseSharedControlBlock_75800(&copy);
                result = true;
                break;
            }
            BSPlatform_NotifyUserContentEvent(0x25, &copy.object->contents, copy.object->id, false);
        }
        Release(&copy);
        break;
    }
    case 3:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x28, copy); });
        break;
    case 4:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594070(self, copy); });
        break;
    case 5: {
        const bool success = WhenDone(event, [](Struct_140591e90_event* done) { BSPlatform_NotifyUserContentEvent(0x2A, &done->contents, done->id, true); });  // src: GUESS (high)
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594070(self, copy); }) | success;
        break;
    }
    case 6:
        result = WhenDone(event, [](Struct_140591e90_event* done) { BSPlatform_NotifyUserContentEvent(0x26, &done->contents, done->id, false); });
        break;
    case 7:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x27, copy); });
        break;
    case 8:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140593a00(self, copy); });
        break;
    case 9:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x2C, copy); });
        break;
    case 0xA:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x2D, copy); });
        break;
    case 0xB:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x2E, copy); });
        break;
    case 0xC:
        result = WhenDone(event, [](Struct_140591e90_event* done) { sub_140587e10(0x37, &done->contents, done->id); });
        break;
    case 0xD:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x2F, copy); });
        break;
    case 0xE:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x30, copy); });
        break;
    case 0xF:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x31, copy); });
        break;
    case 0x10:
        result = WhenDone(event, [](Struct_140591e90_event* done) { sub_140586f30(&done->contents); });
        break;
    case 0x11:
        result = Collect(event, &self->installed, &self->installsLeft, 0x25, true);
        break;
    case 0x12:
        result = Collect(event, &self->uninstalled, &self->uninstallsLeft, 0x26, false);
        break;
    case 0x13:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140594480(self, 0x33, copy); });
        break;
    case 0x14:
        result = Pass(event, [self](Struct_140591e90_shared* copy) { return sub_140593c60(self, copy); });
        break;
    default: {
        unsigned char (*const handlers[])(Struct_140591e90_shared*) = {sub_1405a8470, sub_140596cf0, sub_14059bb40, sub_1405860a0, sub_1405829a0};  // src: GUESS (high)
        unsigned char handled = 1;  // src: GUESS (high)
        for (auto handler : handlers) {
            handled = Pass(event, handler);
            if (handled != 1)
                break;
        }
        result = handled;
        break;
    }
    }
    Release(event);
    return result;
}
