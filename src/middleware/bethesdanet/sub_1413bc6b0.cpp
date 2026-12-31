// name: bnet::Account::SessionValidateRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// The server has checked a session. Reads what it says from the JSON text and gives the callback away.
#include <intrin.h>
#include <new>
#include <string.h>
#include "bnet_b_request.h"
#include "global_names.h"  // global names

namespace {
// bnet::FixedString with its default constructor
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        bnet::SetEmpty((bnet::Vector<char>*)this);
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads `first` again
        this->last = this->first;
    }
};

constexpr int kNoExternalPlatform = 7;  // src: GUESS (medium) (the number a session without another account keeps)
constexpr long long kErrorUnknown = 0x1000000000000;

struct ExternalAccount {
    int platform;                       // 00  src: EXE (JSON member external_platform)
    Text<64> username;                  // 08  src: EXE (JSON member external_username)
    Text<50> accountId;                 // 68  src: EXE (JSON member external_account_id)
    Text<40> secondaryId;               // C0  src: EXE (JSON member external_secondary_id)
    __forceinline ExternalAccount() : platform(kNoExternalPlatform) {}
};
static_assert(sizeof(ExternalAccount) == 0x108, "ExternalAccount layout");

struct SessionValidateResult {
    Text<40> userId;                             // 000  src: FO4_PDB (bnet::SessionValidateResult::m_userId)
    Text<40> masterAccountId;                    // 048  src: FO4_PDB (bnet::SessionValidateResult::m_masterAccountId)
    Text<64> username;                           // 090  src: FO4_PDB (bnet::SessionValidateResult::m_username)
    Text<64> clientId;                           // 0F0  src: FO4_PDB (bnet::SessionValidateResult::m_clientId)
    unsigned long long expirationTime = 0;       // 150  src: FO4_PDB (bnet::SessionValidateResult::m_expirationTime)
    unsigned long long absoluteExpirationTime = 0;  // 158  src: FO4_PDB (bnet::SessionValidateResult::m_absoluteExpirationTime)
    unsigned long long refreshTime = 0;          // 160  src: FO4_PDB (bnet::SessionValidateResult::m_refreshTime)
    int language;                                // 168  src: FO4_PDB (bnet::SessionValidateResult::m_language)
    int accountScope;                            // 16C  src: FO4_PDB (bnet::SessionValidateResult::m_accountScope)
    ExternalAccount externalAccount;             // 170  src: FO4_PDB (bnet::SessionValidateResult::m_sessionExternalAccountInfo)
    __forceinline SessionValidateResult() {}
};
static_assert(offsetof(SessionValidateResult, expirationTime) == 0x150 && offsetof(SessionValidateResult, externalAccount) == 0x170, "SessionValidateResult layout");
static_assert(sizeof(SessionValidateResult) == 0x278, "SessionValidateResult layout");
}

extern "C" void sub_1413bcc20(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void bnet_Account_DeleteSessionValidateResponse_bbea0(void* answer);  // 1413bbea0: deletes the answer
extern "C" bnet::JsonConverter ConvertSessionValidateResult;  // 14142feb0

extern "C" bnet::OwnedPointer* sub_1413bc6b0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413bcc20(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response)) {
        if (error == 0) {
            bnet::LogJsonError("Unexpected Session error, status: %04d, code: %05d", response->status, response->code);
            return bnet::Fail(self, result, kErrorUnknown);
        }
        return bnet::Fail(self, result, error);
    }

    void* memory = g_bnet_ModDetails_dtor_pItem(sizeof(SessionValidateResult));
    memset(memory, 0, sizeof(SessionValidateResult));
    bnet::NewAnswer answer(new (memory) SessionValidateResult, bnet_Account_DeleteSessionValidateResponse_bbea0);
    bnet::InlineString<512> message;
    message.Clear();
    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in Json",
                                       "JSON response error in SessionValidateRequest: \"platform.response\" not found");
    long long convertError;  // the converter sets it
    ConvertSessionValidateResult(json, answer.object, &convertError, &message);
    if (convertError != 0) {
        self->vtbl->SetMessage(self, message.text);
        return bnet::Fail(self, result, convertError);
    }
    bnet::StoreError(self, error);
    bnet::StoreAnswer(self, &answer);
    return self->ReturnCallback(result);
}
