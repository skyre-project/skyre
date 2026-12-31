// name: bnet::Account::NewAccountInfoResponse  // src: GUESS (confidence: medium) (allocate 0x420-byte object via IAT allocator, zero/init sub-blocks, set dword fields, return it)
// sub_1413adbe0: allocates the answer that ConvertInfoResult (sub_14142f3a0) fills: empty texts, and a first value for every other member.
#include <new>
#include "bnet_account.h"
#include "global_names.h"  // global names

using bnet::Account::AccountInfoResponse;

extern "C" AccountInfoResponse* sub_1413adbe0() {
    return new (g_bnet_ModDetails_dtor_pItem(sizeof(AccountInfoResponse))) AccountInfoResponse;
}
