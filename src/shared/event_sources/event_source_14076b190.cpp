// BSTEventSource: Notify for one type of event. The type isn't known.
#include "event_source.h"

// sub_14076b190  name: BSTEventSource::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_14076b190(event_source::Source* self, const void* event) throw(...) {
    self->Notify<event_source::InlineAppend>(event);
}
