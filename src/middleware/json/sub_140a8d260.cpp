// name: Json::Reader::recoverFromError  // src: GUESS (confidence: high) (skips tokens up to a given one and takes back the errors of unreadable ones)
// Skips tokens until one of the given type, or the end of the text. The errors that the skipped ones cause are not kept. Returns false.
#include "jsoncpp_recover.h"

extern "C" bool Json_Reader_readToken(Json::Reader* self, Json::Token* token);  // 140a8c060: readToken
extern "C" void DequeMapGrow(Json::ErrorDeque* self, size_t count);  // 140a7f350: std::deque::_Growmap
extern "C" void Json_Reader_ErrorInfo_dtor(Json::ErrorInfo* self);  // 140a7c700: ErrorInfo::~ErrorInfo
extern "C" void std_deque_Json_Reader_ErrorInfo_resize(Json::ErrorDeque* self, size_t size);  // 140a8dd20: std::deque::resize

extern "C" bool sub_140a8d260(Json::Reader* self, int skipUntilToken) {
    return Json::RecoverFromError<Json_Reader_readToken, DequeMapGrow, Json_Reader_ErrorInfo_dtor, std_deque_Json_Reader_ErrorInfo_resize>(self, skipUntilToken);
}
