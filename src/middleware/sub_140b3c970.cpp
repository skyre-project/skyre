// name: ForwardToListener  // src: GUESS (confidence: low) (calls slot 6 of the object in the third argument with three fields of the first; returns the place 0x10 behind it)
// Passes three values of the event on to the listener of the entry, and returns the next entry.
namespace {
struct Event {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
struct Listener {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void Handle(void* first, void* second, void* fourth, void* context);  // slot 30
};
struct Entry {
    Listener* listener;                 // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Entry) == 0x10, "layout");
}

extern "C" Entry* sub_140b3c970(const Event* event, void*, Entry* entry, void*, void* context) {
    entry->listener->Handle(event->unk00, event->unk08, event->unk18, context);
    return entry + 1;
}
