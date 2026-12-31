// name: Json::Reader::~Reader  // src: GUESS (confidence: high) (destroys the two strings, the list of errors and the stack of values of a reader)
// Destroys a reader.
#include "jsoncpp_reader.h"

extern "C" void std_deque_Json_OurReader_ErrorInfo_Tidy(Json::ErrorDeque* self);  // 140a7f7a0: std::deque::_Tidy
extern "C" void std_stack_Json_Value_dtor(void* stack);  // 140a7c090: ~stack

extern "C" void sub_140a7c890(Json::Reader* self) {
    self->commentsBefore.Tidy();
    self->document.Tidy();
    std_deque_Json_OurReader_ErrorInfo_Tidy(&self->errors);
    operator_delete_sized(self->errors.proxy, 0x10);
    self->errors.proxy = nullptr;
    std_stack_Json_Value_dtor(self->nodes);
}
