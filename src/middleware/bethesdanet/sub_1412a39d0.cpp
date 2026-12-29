// name: bnet::Account::CredentialsAuthenticate  // src: EXE ('bnet::Account::CredentialsAuthenticate')
// Signs in to Bethesda.net with a name and a password; onResult, which is passed by value, gets the answer. Returns the operation's number, or
// ~0 if there is no platform yet or if one of the texts has characters that cannot be right: onResult is then called at once.
#include "bnet_document_status.h"
#include "bs_async_request_start.h"
#include "global_names.h"

struct Platform {
    char unk00[10];                     // 00
    bool unk0a;                         // 0a
};
struct AccountManager {
    Platform* platform;  // 00
};
struct AuthenticateCallback {
    const void* vtbl;                                     // 0000
    bnet::OwnedPointer callable;                          // 0008
    void* callableBuffer[12];                             // 0018
    unsigned long long operationId;                       // 0078
    bnet::OwnedPointer answer;                            // 0080
    long long error;                                      // 0090
    bnet::DocumentStatus documents[bnet::kMaxDocuments];  // 0098
    void* userData;                                       // 19e8
    bool hasAnswer;                                       // 19f0
};
static_assert(offsetof(AuthenticateCallback, callableBuffer) == 0x18 && offsetof(AuthenticateCallback, operationId) == 0x78, "callback layout");
static_assert(offsetof(AuthenticateCallback, answer) == 0x80 && offsetof(AuthenticateCallback, documents) == 0x98, "callback layout");
static_assert(offsetof(AuthenticateCallback, userData) == 0x19E8 && offsetof(AuthenticateCallback, hasAnswer) == 0x19F0, "callback layout");

constexpr int kInvalidCredentials = 0x58;
extern "C" void* DAT_1433516e0;  // the user's session
extern "C" char DAT_141ad8810[];  // vtables of the functional and of the callback
extern "C" char DAT_141ad7d80[];
extern "C" void DestroyObject_b1170(void* functional);  // 1412b1170: its destructor
extern "C" bnet::DocumentStatus* bnet_DocumentStatus_ctor_abc90(bnet::DocumentStatus* documents);  // 1412abc90: no answers yet
extern "C" bnet::AsyncOperationProxy* sub_141321020(bnet::AsyncOperationProxy* result, void* session, const char* userName, const char* password,
                                                    AuthenticateCallback* callback);
extern "C" void* MemoryManager_Allocate_0b9f0(size_t bytes);  // 14010b9f0: operator new
extern "C" AsyncRequest* BSPlatform_BSAsyncRequest_ctor_99a70(AsyncRequest* self, const bnet::AsyncOperationProxy* operation, msvc::Function* onResult);  // 141299a70: constructor

static __forceinline bool IsBetween(unsigned char character, unsigned char first, unsigned char last) {
    return character >= first && character <= last;
}

static __forceinline bool IsUserNameCharacter(unsigned char character) {
    return IsBetween(character, '0', '9') || IsBetween(character, 'A', 'Z') || IsBetween(character, 'a', 'z') || character == '+' || character == '-' ||
           character == '.' || character == '_';
}
static __forceinline bool IsPasswordCharacter(unsigned char character) {
    return IsBetween(character, '!', '~');
}

// The second byte of the letters of Western Europe in UTF-8. Behind C3 comes the upper half of Latin-1, behind C5 the rest of them.
static __forceinline bool IsBehindC3(unsigned char second) {
    return IsBetween(second, 0x80, 0xBF);
}
static __forceinline bool IsBehindC5(unsigned char second) {
    switch (second) {
    case 0x92:
    case 0x93:  // the ligature oe
    case 0xA0:
    case 0xA1:  // s with caron
    case 0xB8:
    case 0xBD:
    case 0xBE:  // y with diaeresis, z with caron
        return true;
    default:
        return false;
    }
}

// A text of permitted characters: those of one byte that `isPermitted` knows, and Western letters. The division sign (C3 B7) is no letter.
static __forceinline bool IsValidText(const char* text, bool (*isPermitted)(unsigned char character), bool permitsDivisionSign) {
    constexpr unsigned char kDivisionSign = 0xB7;
    if (!text || !text[0])
        return false;
    for (const unsigned char* at = (const unsigned char*)text; *at; ++at) {
        if (isPermitted(*at))
            continue;
        if (*at == 0xC3) {
            ++at;
            if (!IsBehindC3(*at) || (*at == kDivisionSign && !permitsDivisionSign))
                return false;
        } else if (*at == 0xC5) {
            ++at;
            if (!IsBehindC5(*at))
                return false;
        } else {
            return false;
        }
    }
    return true;
}

static __forceinline void Construct(AuthenticateCallback* self, AccountManager* manager) {
    self->callableBuffer[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_21;
    self->callableBuffer[1] = manager;
    self->callable.object = self->callableBuffer;
    self->callable.deleter = DestroyObject_b1170;
    self->operationId = bnet::kNoOperation;
    self->answer.object = nullptr;
    self->answer.deleter = nullptr;
    self->error = 0;
    bnet_DocumentStatus_ctor_abc90(self->documents);
    self->userData = nullptr;
    self->hasAnswer = false;
    self->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Account_AuthResult_bnet_Account_AuthenticationStatus_vftable;
}

static __forceinline void CallWithError(msvc::Function* onResult, int error) {
    if (!onResult->callable)
        return;
    unsigned long long operation = bnet::kNoOperation;
    ((void (*)(msvc::FunctionImplementation*, int*, unsigned long long*))onResult->callable->vtbl->doCall)(onResult->callable, &error, &operation);
}

static __forceinline unsigned long long Start(AccountManager* self, const char* userName, const char* password, msvc::Function* onResult) {
    if (!self->platform || !self->platform->unk0a)
        return bnet::kNoOperation;
    if (!IsValidText(userName, IsUserNameCharacter, false) || !IsValidText(password, IsPasswordCharacter, true)) {
        CallWithError(onResult, kInvalidCredentials);
        return bnet::kNoOperation;
    }
    AuthenticateCallback callback;
    Construct(&callback, self);
    bnet::AsyncOperationProxy proxy;
    sub_141321020(&proxy, g_BSPlatform_BNetUser, userName, password, &callback);
    callback.answer.Reset();
    callback.callable.Reset();
    unsigned long long operation = proxy.operation;
    if (operation != bnet::kNoOperation) {
        AsyncRequest* request = (AsyncRequest*)MemoryManager_Allocate_0b9f0(sizeof(AsyncRequest));
        if (request)
            request = BSPlatform_BSAsyncRequest_ctor_99a70(request, &proxy, onResult);
        BSPlatform_BSAsyncRequestMap_Add(operation, request);
        BSPlatform_BSAsyncRequestMap_SetRequestName(operation, "bnet::Account::CredentialsAuthenticate");
    }
    std_shared_ptr_dtor_84e80(&proxy.link);
    return operation;
}

extern "C" unsigned long long sub_1412a39d0(AccountManager* self, const char* userName, const char* password, msvc::Function* onResult) {
    unsigned long long operation = Start(self, userName, password, onResult);
    onResult->Tidy();
    return operation;
}
