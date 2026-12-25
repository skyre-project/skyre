// name: bnet::Catalog::ListCategoryPathRequest::ListCategoryPathRequest_14143d4b0  // src: GUESS (confidence: medium) (the base class's constructor sub_14143d090 has this name)
// Makes the request for the paths of a category that is given by its alias.
#include "bnet_category_request.h"

extern "C" bnet::Request* sub_14143d4b0(bnet::Request* self, const bnet::FixedString<64>* alias, bnet::OwnedPointer* callback) {
    return bnet::ConstructCategoryPathRequest(self, callback, [=](bnet::Url* url) { bnet_Url_AppendParameter(url, "category_alias", alias->Get()); });
}
