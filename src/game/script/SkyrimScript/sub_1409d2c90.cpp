// name: SkyrimScript::StoryEventArguments<Form>::operator()  // src: EXE (RTTI class of vtbl_14198d820, slot 1: FormStoryEventArgConverter and five empty ones)
// sub_1409d2c90: writes the arguments of a quest's story event that has one form as its value.
#include "story_event_arguments.h"

using namespace storyevent;
typedef Arguments<FormConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter> FormArguments;
static_assert(sizeof(FormArguments) == 0x30, "FormArguments layout");

extern "C" bool sub_1409d2c90(const FormArguments* self /* src: GUESS (high) */, Variables* variables /* src: GUESS (high) */) throw(...) {
    STORYEVENT_FILL(self, variables)
}
