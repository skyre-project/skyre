// name: bnet::Account::NewRetrieveExternalResponse  // src: GUESS (confidence: medium) (allocate 0x2F0-byte record, memset tail at +0x21, zero-init fields, return record)
// Makes an empty answer: the player's account at another platform.
#include <new>
#include <string.h>
#include "bnet_account.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

using bnet::Account::ExternalAccountInfo;

extern "C" void* sub_1414360c0() {
    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(ExternalAccountInfo));
    memset(memory, 0, sizeof(ExternalAccountInfo));
    return new (memory) ExternalAccountInfo;
}
