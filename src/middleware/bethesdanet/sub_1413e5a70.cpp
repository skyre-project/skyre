// name: bnet::Url::Url_Empty  // src: GUESS (confidence: medium) (initializes header fields and sets word at +0xfc0 to 0x2600)
// Makes an empty address.
#include <new>
#include "bnet_url.h"

extern "C" bnet::Url* sub_1413e5a70(bnet::Url* self) { return new (self) bnet::Url; }
