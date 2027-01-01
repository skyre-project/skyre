// BooksRead: an event of the game, the list of those who want to be told of it, and its functions.
// The type of the event: src: LE_MAP (confidence: high: ?QEventSource@BooksRead)
#include "event_source.h"

using event_source::Sink;
using event_source::SinkArray;
using event_source::Source;

struct TESObjectBOOK;
namespace {
// BooksRead::Event
struct Event {
    TESObjectBOOK* book;  // 00  src: COMMONLIB
    bool skillBook;  // 08  src: COMMONLIB
};
}

extern "C" void BSTArray_RemoveRange_80e40(SinkArray* sinks, unsigned int first, unsigned int count) throw(...);  // 140280e40: BSTArray::erase

// sub_1402808e0  name: BSTArray<BSTEventSink<BooksRead::Event>*>::push_back  // src: GUESS (confidence: high) (appends a sink, returns its index or -1)
extern "C" __declspec(noinline) unsigned int sub_1402808e0(SinkArray* sinks, Sink* const* sink) throw(...) {
    return sinks->Append(*sink);
}

// sub_140280cc0  name: BSTEventSource<BooksRead::Event>::RegisterSink  // src: LE_MAP (confidence: high: adds a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140280cc0(Source* self, Sink* sink) throw(...) {
    self->RegisterSink<sub_1402808e0>(sink);
}

// sub_140280f10  name: BSTEventSource<BooksRead::Event>::UnregisterSink  // src: LE_MAP (confidence: high: removes a sink, or lets it wait while the sinks are being told)
extern "C" void sub_140280f10(Source* self, Sink* sink) throw(...) {
    self->UnregisterSink<sub_1402808e0, BSTArray_RemoveRange_80e40>(sink);
}

// sub_140280990  name: BSTEventSource<BooksRead::Event>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140280990(Source* self, const void* event) throw(...) {
    self->Notify<sub_1402808e0>(event);
}

// sub_140280bd0  name: BooksRead::QEventSource  // src: LE_MAP (confidence: high: the type of the event, and what the function does)
extern "C" __declspec(noinline) Source* sub_140280bd0() throw(...) {
    static event_source::StaticSource source;
    return source.Get();
}

// sub_14027f4c0  name: BooksRead::RegisterSink  // src: LE_MAP (confidence: high: ?RegisterSink@BooksRead@@)
extern "C" void sub_14027f4c0(Sink* sink) throw(...) {
    sub_140280cc0(sub_140280bd0(), sink);
}

// sub_14027f4f0  name: BooksRead::UnregisterSink  // src: LE_MAP (confidence: high: ?UnregisterSink@BooksRead@@)
extern "C" void sub_14027f4f0(Sink* sink) throw(...) {
    sub_140280f10(sub_140280bd0(), sink);
}

// sub_1402805a0  name: BooksRead::NotifyOfBookRead  // src: LE_MAP (confidence: high: ?NotifyOfBookRead@BooksRead@@)
extern "C" void sub_1402805a0(TESObjectBOOK* book, bool skillBook) throw(...) {
    const Event event = {book, skillBook};
    sub_140280990(sub_140280bd0(), &event);
}
