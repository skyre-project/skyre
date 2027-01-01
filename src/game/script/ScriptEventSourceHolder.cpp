// ScriptEventSourceHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptEventSourceHolder.h
#include "types/ScriptEventSourceHolder.h"
#include "bst_array_owner.h"
#include "global_names.h"  // global names
#include "ref_handle.h"

// Opaque_1401da8f0_inst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401da8f0_inst;
// sub_1401da8f0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219f250 via sub_1401acfc0(obj) under the thread-safe-static guard (DAT_1421a0590), registers
// its atexit destructor (dtor_14173f650), and returns the object.
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void ScriptEventSourceHolder_ctor(void* obj);
void dtor_14173f650(void);
extern char DAT_14219f250[];  // the singleton
extern int DAT_1421a0590;  // thread-safe static guard
}
extern "C" void BSTEventSource_TESOpenCloseEvent_Notify(void* source, void* event) throw(...);  // 1401da520
extern "C" void BSTEventSource_Notify_fb290(void* source, void* event) throw(...);  // 1402fb290
extern "C" void BSTEventSource_Notify_f4800(void* source, void* event) throw(...);  // 1403f4800
extern "C" void BSTEventSource_Notify_096c0(void* source, void* event) throw(...);  // 1404096c0
extern "C" int BSTEventSource_TESEquipEvent_Notify(void* source, void* event) throw(...);  // 1406c0230

namespace {
// NiPointer<TESObjectREFR>
struct ReferencePointer {
    TESObjectREFR* object;
    __forceinline ReferencePointer(TESObjectREFR* reference) {
        object = reference;
        if (reference)
            _InterlockedIncrement((long*)&reference->_refCount);
        object = reference;
    }
    __forceinline ~ReferencePointer() {
        if (object)
            refs::Release(static_cast<BSHandleRefObject*>(object));
    }
};

// BSTSmartPointer
struct Callback {
    virtual void Delete(unsigned int flags) noexcept;  // the deleting destructor
    long refCount;  // 08
};
struct CallbackPointer {
    Callback* object;
    __forceinline CallbackPointer(Callback* callback) : object(callback) {
        if (callback)
            _InterlockedIncrement(&callback->refCount);
    }
    __forceinline ~CallbackPointer() {
        Callback* callback = object;
        if (callback && _InterlockedDecrement(&callback->refCount) == 0)
            callback->Delete(1);
    }
};

// The events, with pointers that count: TESOpenCloseEvent, TESLockChangedEvent, TESTopicInfoEvent, TESTriggerLeaveEvent, TESEquipEvent.
struct OpenCloseEvent {
    ReferencePointer ref;        // 00  src: COMMONLIB (TESOpenCloseEvent::ref)
    ReferencePointer activeRef;  // 08  src: COMMONLIB (TESOpenCloseEvent::activeRef)
    bool opened;                 // 10  src: COMMONLIB (TESOpenCloseEvent::opened)
};
struct LockChangedEvent {
    ReferencePointer lockedObject;  // 00  src: FO4_PDB (TESLockChangedEvent::hLockedObject)
};
struct TopicInfoEvent {
    CallbackPointer callback;      // 00  src: COMMONLIB (TESTopicInfoEvent::callback)
    ReferencePointer speakerRef;   // 08  src: COMMONLIB (TESTopicInfoEvent::speakerRef)
    unsigned int topicInfoFormID;  // 10  src: COMMONLIB (TESTopicInfoEvent::topicInfoFormID)
    int type;                      // 14  src: COMMONLIB (TESTopicInfoEvent::type)
};
struct TriggerLeaveEvent {
    ReferencePointer trigger;    // 00  src: FO4_PDB (TESTriggerLeaveEvent::hTrigger)
    ReferencePointer actionRef;  // 08  src: FO4_PDB (TESTriggerLeaveEvent::hActionRef)
};
struct EquipEvent {
    ReferencePointer actor;     // 00  src: COMMONLIB (TESEquipEvent::actor)
    unsigned int baseObject;    // 08  src: COMMONLIB (TESEquipEvent::baseObject)
    unsigned int originalRefr;  // 0C  src: COMMONLIB (TESEquipEvent::originalRefr)
    unsigned short uniqueID;    // 10  src: COMMONLIB (TESEquipEvent::uniqueID)
    bool equipped;              // 12  src: COMMONLIB (TESEquipEvent::equipped)
};
}

// sub_1401da8f0  name: ScriptEventSourceHolder::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401da8f0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219f250 via sub_1401acfc0(obj) under the thread-safe-static guard (DAT_1421a0590), registers
// its atexit destructor (dtor_14173f650), and returns the object.
// static
void* ScriptEventSourceHolder::GetSingleton() {
    SKD_FN(1401da8f0);
    Opaque_1401da8f0_inst* inst = (Opaque_1401da8f0_inst*)g_ScriptEventSourceHolder;  // src: GUESS (medium) singleton instance, no class header shown for it
    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        _Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            try {
                ScriptEventSourceHolder_ctor(inst);
                atexit(dtor_14173f650);
            } catch (...) {
                _Init_thread_abort(&BookMenu_InitBook_guard);
                throw;
            }
            _Init_thread_footer(&BookMenu_InitBook_guard);
            return inst;
        }
    }
    return inst;
}

// sub_1401da980  name: ScriptEventSourceHolder::SendOpenCloseEvent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401da980: acquire two refcounted pointers, call sub_1401da520 with them, then release both (EH-guarded).
// sub_1401da520 = BSTEventSource<TESOpenCloseEvent>::SendEvent
void ScriptEventSourceHolder::SendOpenCloseEvent(char** ref /* src: COMMONLIB (TESOpenCloseEvent::ref) */, char** activeRef /* src: COMMONLIB (TESOpenCloseEvent::activeRef) */, bool opened /* src: COMMONLIB (TESOpenCloseEvent::opened) */) {
    SKD_FN(1401da980);
    OpenCloseEvent event = {*(TESObjectREFR**)ref, *(TESObjectREFR**)activeRef, opened};
    BSTEventSource_TESOpenCloseEvent_Notify(&static_cast<BSTEventSourceT<TESOpenCloseEvent>&>(*this), &event);
}

namespace scripteventsources {
// BSTEventSource with its real constructor and destructor
template <int number> struct EventSource {
    bst::Array sinks;
    bst::Array pendingRegisters;
    bst::Array pendingUnregisters;
    unsigned long long lock;
    bool notifying;
    __forceinline EventSource() : lock(0), notifying(false) {}
};
static_assert(sizeof(EventSource<0>) == sizeof(BSTEventSource), "EventSource layout");

struct EventSources :
    EventSource<0>, EventSource<1>, EventSource<2>, EventSource<3>, EventSource<4>, EventSource<5>, EventSource<6>, EventSource<7>,
    EventSource<8>, EventSource<9>, EventSource<10>, EventSource<11>, EventSource<12>, EventSource<13>, EventSource<14>, EventSource<15>,
    EventSource<16>, EventSource<17>, EventSource<18>, EventSource<19>, EventSource<20>, EventSource<21>, EventSource<22>, EventSource<23>,
    EventSource<24>, EventSource<25>, EventSource<26>, EventSource<27>, EventSource<28>, EventSource<29>, EventSource<30>, EventSource<31>,
    EventSource<32>, EventSource<33>, EventSource<34>, EventSource<35>, EventSource<36>, EventSource<37>, EventSource<38>, EventSource<39>,
    EventSource<40>, EventSource<41>, EventSource<42>, EventSource<43>, EventSource<44>, EventSource<45>, EventSource<46>, EventSource<47>,
    EventSource<48>, EventSource<49>, EventSource<50>, EventSource<51>, EventSource<52>, EventSource<53>, EventSource<54>, EventSource<55>
{
    __declspec(noinline) EventSources();
};
static_assert(sizeof(EventSources) == sizeof(ScriptEventSourceHolder), "EventSources layout");
}  // namespace scripteventsources

// sub_1401acfc0  name: ScriptEventSourceHolder::ScriptEventSourceHolder  // src: GUESS (confidence: high) (constructs the 56 event sources; ScriptEventSourceHolder::GetSingleton calls it on its static object)
// Constructs the 56 event sources, one after another.
scripteventsources::EventSources::EventSources() {
    SKD_FN(1401acfc0);
}

// sub_1402fbd10  name: ScriptEventSourceHolder::SendLockChangedEvent  // src: GUESS (confidence: medium) (sends the reference through the source at 6E0, TESLockChangedEvent; AddLockChange and RemoveLock call it)
// sub_1402fbd10 -- pass a temporary smart-pointer copy of *pp to sub_1402fb290(this+0x6e0, &tmp)
void ScriptEventSourceHolder::SendLockChangedEvent(void* lockedObject /* src: FO4_PDB (TESLockChangedEvent::hLockedObject) */) {
    SKD_FN(1402fbd10);
    LockChangedEvent event = {*(TESObjectREFR**)lockedObject};
    BSTEventSource_Notify_fb290(&static_cast<BSTEventSourceT<TESLockChangedEvent>&>(*this), &event);
}

// sub_1403f5960  name: ScriptEventSourceHolder::SendTopicInfoEvent  // src: GUESS (confidence: high) (sends the record through the source of TESTopicInfoEvent; builds a ref-counted request record and submits it to a member subobject at self+0xec8; the sole nam)
// sub_1403f5960 -- builds a request record {ref A (intrusive, refcnt +8), ref B (refcnt +0x28,
// owner +0x20 virtual(+8)), x, y}, submits it to the source of TESTopicInfoEvent, then releases both.
void ScriptEventSourceHolder::SendTopicInfoEvent(int topicInfoFormID /* src: COMMONLIB (TESTopicInfoEvent::topicInfoFormID) */, void* speakerRef /* src: COMMONLIB (TESTopicInfoEvent::speakerRef) */, int type /* src: COMMONLIB (TESTopicInfoEvent::type) */, void* callback /* src: COMMONLIB (TESTopicInfoEvent::callback) */) {
    SKD_FN(1403f5960);
    TopicInfoEvent event = {*(Callback**)callback, *(TESObjectREFR**)speakerRef, topicInfoFormID, type};
    BSTEventSource_Notify_f4800(&static_cast<BSTEventSourceT<TESTopicInfoEvent>&>(*this), &event);
}

// sub_140409900  name: ScriptEventSourceHolder::SendTriggerLeaveEvent  // src: GUESS (confidence: high) (sends the record through the source of TESTriggerLeaveEvent; copies two refcounted pointers into a local pair, then passes it to the source of TESTriggerLeaveEvent)
// Forwards a pair of ref-counted pointers by value to the source of TESTriggerLeaveEvent.
void ScriptEventSourceHolder::SendTriggerLeaveEvent(void* trigger /* src: FO4_PDB (TESTriggerLeaveEvent::hTrigger) */, void* actionRef /* src: FO4_PDB (TESTriggerLeaveEvent::hActionRef) */) {
    SKD_FN(140409900);
    TriggerLeaveEvent event = {*(TESObjectREFR**)trigger, *(TESObjectREFR**)actionRef};
    BSTEventSource_Notify_096c0(&static_cast<BSTEventSourceT<TESTriggerLeaveEvent>&>(*this), &event);
}

// sub_1406c2af0  name: ScriptEventSourceHolder::SendEquipEvent  // src: GUESS (confidence: high) (fills a record with the actor, the object, the original reference, the unique id and "equipped" and sends it to the holder's source of TESEquipEvent)
// sub_1406c2af0 -- enqueue a record {obj(addref'd, counted sub-object at +0x20), a, b, c(short), d(byte)} on the queue at
// self+0x478 via sub_1406c0230; the temporary reference is released afterwards.
void ScriptEventSourceHolder::SendEquipEvent(void* actor /* src: COMMONLIB (TESEquipEvent::actor) */, int baseObject /* src: COMMONLIB (TESEquipEvent::baseObject) */, short uniqueID /* src: COMMONLIB (TESEquipEvent::uniqueID) */, int originalRefr /* src: COMMONLIB (TESEquipEvent::originalRefr) */, bool equipped /* src: COMMONLIB (TESEquipEvent::equipped) */) {
    SKD_FN(1406c2af0);
    EquipEvent event = {*(TESObjectREFR**)actor, baseObject, originalRefr, uniqueID, equipped};
    BSTEventSource_TESEquipEvent_Notify(&static_cast<BSTEventSourceT<TESEquipEvent>&>(*this), &event);
}
