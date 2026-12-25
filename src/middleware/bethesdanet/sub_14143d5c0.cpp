// name: bnet::Catalog::ListCategoryPathRequest::ListCategoryPathRequest_14143d5c0  // src: GUESS (confidence: medium) (the base class's constructor sub_14143d090 has this name)
// Makes the request for the paths of a category of a catalogue that is given by the number the shop has for it.
#include "bnet_category_request.h"

extern "C" bnet::Request* sub_14143d5c0(bnet::Request* self, const bnet::FixedString<64>* externalId, bnet::OwnedPointer* callback) {
    return bnet::ConstructCategoryPathRequest(self, callback, [=](bnet::Url* url) { bnet_Url_AppendParameter(url, "catalog_external_id", externalId->Get()); });
}
