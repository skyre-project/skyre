// BSTEventSource<enum BSTaskManagerWaitAction>
// The type of the event: src: GUESS (confidence: medium)
#include "event_source.h"

// sub_140fc5470  name: BSTEventSource<enum BSTaskManagerWaitAction>::Notify  // src: LE_MAP (confidence: high: tells every sink of the event)
extern "C" void sub_140fc5470(event_source::Source* self, const void* event) throw(...) {
    self->Notify<event_source::InlineAppend>(event);
}
