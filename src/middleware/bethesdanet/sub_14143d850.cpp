// name: bnet::Catalog::ListCategoryPathRequest::ListCategoryPathRequest_14143d850  // src: GUESS (confidence: medium) (the base class's constructor sub_14143d090 has this name)
// Makes the request for the paths of a category that is given by its number.
#include "bnet_b_fixed_string.h"
#include "bnet_category_request.h"

extern "C" bnet::FixedString<0x20>* FixedString_FixedString_Format_9deb0(bnet::FixedString<0x20>* self, const char* format, ...);  // 14139deb0: makes the text

extern "C" bnet::Request* sub_14143d850(bnet::Request* self, unsigned long long category, bnet::OwnedPointer* callback) {
    return bnet::ConstructCategoryPathRequest(self, callback, [=](bnet::Url* url) {
        bnet::LocalFixedString<0x20> number;
        bnet_Url_AppendParameter(url, "category_id", FixedString_FixedString_Format_9deb0(&number, "%llu", category)->Get());
    });
}
