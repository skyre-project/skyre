#include "global_names.h"
// name: bnet::Request::AddStandardHeaders  // src: GUESS (confidence: high) (add the standard BNET request headers to an HTTP request object: Accept-Encoding: identity (header-name slot DAT_1420d61d8))
// sub_1413d4000 -- add the standard BNET request headers to an HTTP request object:
//   Accept-Encoding: identity          (header-name slot DAT_1420d61d8, value str "identity")
//   X-BNET-Key: <key>                  (header-name slot DAT_1420d61c0, value = sub_1412fc600(sub_1412fc810()))
extern "C" {
void* bnet_GetLibrarySettings(void);
void* sub_1412fc600(void* ctx);
void bnet_Request_AddHeader_Pair(void* req, void* name, const char* value);
void bnet_Request_AddHeader_Text(void* req, void* name, void* valuePtr);
extern char DAT_1420d61d8[];
extern char DAT_1420d61c0[];
extern char DAT_141a30db8[];  // "identity"
}

extern "C" void sub_1413d4000(void* req) {
    void* key = sub_1412fc600(bnet_GetLibrarySettings());
    bnet_Request_AddHeader_Pair(req, DAT_1420d61d8, str_identity);
    bnet_Request_AddHeader_Text(req, g_pwszHeaderBNetKey, &key);
}
