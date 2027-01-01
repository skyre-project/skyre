// BSTEventSource: Notify for one type of event. The type isn't known.
#include "event_source.h"

// sub_1402fa4b0  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_1402fa4b0(event_source::Source* self, const void* event) throw(...) {
    self->Notify<event_source::InlineAppend>(event);
}
