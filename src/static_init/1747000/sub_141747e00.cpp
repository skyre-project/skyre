// name: ReleaseStaticEventSources  // src: GUESS (confidence: low) (three guarded release sequences on globals, each zeroing a dword and calling ca0/f30; static_init fo)
// Three guarded release sequences over globals 0x1431a5770/58/40 (call ed0 on holder, zero dword, call ca0, call f30).
#include "event_source_at_exit.h"
#include "global_names.h"

extern "C" event_source::SourceAtExit DAT_1431a5740;

extern "C" void sub_141747e00() throw(...) { event_source::DestroyAtExit(LocationCleared_GetEventSource_static_data); }
