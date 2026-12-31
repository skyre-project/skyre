// name: bnet::Session::NewTokenResponse  // src: GUESS (confidence: medium) (allocates 0xAC8 bytes and clears the strings)
// Makes an empty answer to a login. The members are called after the JSON members that ConvertInternalAuthResult
// (sub_14142fb20), ConvertExternalAccountInfo (sub_14142ef70) and FindSiteLink (sub_1414302d0) read into them.
#include <new>
#include <string.h>
#include "bnet_account.h"
#include "global_names.h"  // global names

using bnet::Account::Session;

extern "C" void* sub_14145a140() {
    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(Session));
    memset(memory, 0, sizeof(Session));
    return new (memory) Session;
}
