// name: SkyrimScript::StoryEventArguments<Ref,Location,Form>::operator()  // src: EXE (RTTI class of vtbl_14198d7d8, slot 1: the converters for a reference, a location and a form, and three empty ones)
// sub_1409d49d0: writes the arguments of a quest's story event whose values are a reference, a location and a form.
#include "story_event_arguments.h"

using namespace storyevent;
typedef Arguments<RefConverter, LocationConverter, FormConverter, EmptyConverter, EmptyConverter, EmptyConverter> RefLocationFormArguments;
static_assert(sizeof(RefLocationFormArguments) == 0x30, "RefLocationFormArguments layout");

extern "C" bool sub_1409d49d0(const RefLocationFormArguments* self /* src: GUESS (high) */, Variables* variables /* src: GUESS (high) */) throw(...) {
    STORYEVENT_FILL(self, variables)
}
