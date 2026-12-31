// name: bnet::Account::NewSessionValidateResponse  // src: GUESS (confidence: medium) (allocates 0x278 bytes and clears them)
// Allocates the answer that ConvertSessionValidateResult (sub_14142feb0) fills: all zeros, with empty texts.
#include <new>
#include "bnet_account.h"
#include "global_names.h"  // global names

using bnet::Account::SessionValidateResponse;

extern "C" SessionValidateResponse* sub_1413bbfc0() {
    return new (g_bnet_ModDetails_dtor_pItem(sizeof(SessionValidateResponse))) SessionValidateResponse();
}
