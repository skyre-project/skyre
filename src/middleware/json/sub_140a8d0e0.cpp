// name: Json::OurReader::recoverFromError  // src: GUESS (confidence: high) (skips tokens up to a given one and takes back the errors of unreadable ones)
// Skips tokens until one of the given type, or the end of the text. The errors that the skipped ones cause are not kept. Returns false.
#include "jsoncpp_recover.h"

extern "C" bool Json_OurReader_readToken(Json::Reader* self, Json::Token* token);  // 140a8bb80: readToken
extern "C" void std_deque_T_Growmap(Json::ErrorDeque* self, size_t count);  // 140a7f170: std::deque::_Growmap
extern "C" void Json_OurReader_ErrorInfo_dtor(Json::ErrorInfo* self);  // 140a7c690: ErrorInfo::~ErrorInfo
extern "C" void std_deque_Json_OurReader_ErrorInfo_resize(Json::ErrorDeque* self, size_t size);  // 140a8dbf0: std::deque::resize

extern "C" bool sub_140a8d0e0(Json::Reader* self, int skipUntilToken) {
    return Json::RecoverFromError<Json_OurReader_readToken, std_deque_T_Growmap, Json_OurReader_ErrorInfo_dtor, std_deque_Json_OurReader_ErrorInfo_resize>(self, skipUntilToken);
}
