// name: BethesdaNetClient_HandleEvent  // src: GUESS (confidence: medium) (the Creations menu, sub_1405b6be0, hands it each event of Bethesda.net from its queue together with the client object DAT_143211220; it switches on the kind of event and calls the client's handlers)
// sub_1405703d0: Handles one event of Bethesda.net for the client behind the Creations and login menus, by its kind ('e' to 'n'):
// the answers to the login, to the platform login, to the legal documents and to the account email, and data for the lists.
// Clears *keepEvent where the event is finished with. Returns false for a kind it does not know. Takes over the event (a
// std::shared_ptr) and lets it go.
#include <stddef.h>
#include "bethesda_requests.h"
#include "bs_string_raw.h"
#include "shared_result.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405703d0_payload: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405703d0_payload {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
}

namespace {

struct Event {  // src: SHAPE
    unsigned kind;                      // 00  'e' .. 'n'
    char unk04[0x14];                   // 04
    unsigned result;                    // 18  0: success
    char unk1C[0x1C];                   // 1C
    char payload[0x18];                 // 38  by kind: the email ('n'), the list of legal documents ('i'; their number at +0x48)
};
static_assert(offsetof(Event, result) == 0x18 && offsetof(Event, payload) == 0x38, "event layout");
using EventPtr = SharedResult<Event>;

struct Client;
struct ClientVtbl {
    void (*ShowLoginError)(Client* self, unsigned result, unsigned kind);  // 00  src: GUESS (medium)
};

struct Client {  // DAT_143211220; src: SHAPE
    const ClientVtbl* vtbl;             // 00
    char unk08[0xA8];                   // 08
    char documents[0x18];               // B0  the legal documents (a BSTArray)
    char unkC8[0x30];                   // C8
    bool loggedIn;                      // F8  src: GUESS (medium)
    bool showDocuments;                 // F9  src: GUESS (low)
    bool platformLoginPending;          // FA  src: GUESS (low)
    bool loginAgain;                    // FB  src: GUESS (low)
    bool fetchDocuments;                // FC  src: GUESS (low)
};
static_assert(offsetof(Client, documents) == 0xB0 && offsetof(Client, fetchDocuments) == 0xFC, "client layout");

struct SystemUtility {  // BSWin32SystemUtility as this function uses it; src: SHAPE
    char unk000[0x100];                 // 000
    void (*onFinished)(void*);          // 100  src: GUESS (medium)
};

constexpr unsigned kSuccess = 0;
constexpr unsigned kLegalDocumentsNeeded = 0x59;  // src: GUESS (medium) (as in sub_14057d800)
constexpr unsigned kResult5D = 0x5D;
constexpr unsigned kResult61 = 0x61;

}  // namespace

extern "C" Client* DAT_1432049b8;  // the client while the platform login runs
extern "C" const char* DAT_1420bb348;  // a text shown with result 0x5D
extern "C" const char DAT_141b58020[];  // ""
extern "C" char DAT_1418eef38[];  // vtable of the callback (std::_Func_impl_no_alloc)

extern "C" void BSSystemUtility_CallVirtualSlot17(char* utility);  // 141599430: starts what calls onFinished at its end
extern "C" void LoginMenu_OnLinkToSteamFailed(void*);  // 140573e80: LoginMenu::OnLinkToSteamFailed
extern "C" void ContentMenu_OnLoginSuccess(Client* self);  // 1405738d0: the login has succeeded
extern "C" void ContentMenu_ShowEULA(Client* self, bool isRequested);  // 140572190: shows the documents
extern "C" void ContentMenu_SetDefaultEmail(Client* self, const char* email);  // 140573d40: the email of the account
extern "C" bool BSPlatform_BSBethesdaPlatform_IsAvailable(BethesdaPlatform* platform);  // 141252f90: signed in
extern "C" bool IsLoginError(unsigned result);  // 140992430: is it an error of the login?
extern "C" void ContentMenu_OnLoginError(Client* self, unsigned result);  // 1405727a0: shows that the request has failed
extern "C" long long ContentMenu_OnLoginStateAnswer(void* context, unsigned result);  // 140573bd0: the answer to the platform login
extern "C" void BNetLogin_Start(bethesda::Callback* callback, void* context);  // 14060f560: asks the platform for a login
extern "C" bool BSTArray_ContentReference_Assign(const void* from, void* to);  // 140575240: copies the list of legal documents
extern "C" void sub_140574730(Client* self, EventPtr event, bool* keepEvent);  // 'j'
extern "C" void ContentMenu_OnImageEvent(Client* self, EventPtr event, bool* keepEvent);  // 140574b00: 'k': a data object has changed
extern "C" void ContentMenu_OnDetailImageEvent(Client* self, EventPtr event, bool* keepEvent);  // 140574c80: 'l': images of a creation
extern "C" void ContentMenu_OnLoginResult(Client* self, EventPtr event);  // 140574fa0: 'm'

extern "C" bool sub_1405703d0(Client* self, EventPtr event /* src: GUESS (high) */, bool* keepEvent /* src: GUESS (medium) */) {
    bool isKnown = true;
    switch (event->kind) {
    case 'e': {  // the login
        const EventPtr held(event);
        const unsigned result = held->result;
        if (result == kSuccess) {
            if (!self->loggedIn && self->platformLoginPending) {
                self->platformLoginPending = false;
                g_pMenu = self;
                ((SystemUtility*)BSWin32SystemUtility_func())->onFinished = LoginMenu_OnLinkToSteamFailed;  // BSWin32SystemUtility
                BSSystemUtility_CallVirtualSlot17(BSWin32SystemUtility_func());
            }
            ContentMenu_OnLoginSuccess(self);
        } else if (result == kLegalDocumentsNeeded) {
            self->loginAgain = false;
            self->fetchDocuments = true;
            ContentMenu_ShowEULA(self, false);
            *keepEvent = false;
        }
        break;
    }
    case 'f': {
        const EventPtr held(event);
        switch (held->result) {
        case kSuccess:
            self->loggedIn = true;
            ContentMenu_OnLoginSuccess(self);
            break;
        case kLegalDocumentsNeeded:
            self->loginAgain = false;
            self->fetchDocuments = false;
            ContentMenu_ShowEULA(self, false);
            *keepEvent = false;
            break;
        case kResult5D:
            self->loginAgain = true;
            self->loggedIn = false;
            ContentMenu_SetDefaultEmail(self, sDeveloperEmail_Bethesda_net);
            *keepEvent = false;
            break;
        }
        break;
    }
    case 'h': {  // the platform login
        const EventPtr held(event);
        if (held->result == kSuccess) {
            self->loggedIn = true;
            if (self->showDocuments) {
                ContentMenu_ShowEULA(self, false);
            } else if (self->loginAgain) {
                bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_void_ptr64_BSPlatform_BNetResult_void_void_ptr64_BSPlatform_BNetResult_vftab, (void*)ContentMenu_OnLoginStateAnswer);
                BNetLogin_Start(&callback, self);
            }
        } else if (held->result == kResult5D || held->result == kResult61) {
            if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
                *keepEvent = false;
                ContentMenu_OnLoginSuccess(self);
            } else if (IsLoginError(held->result)) {
                self->vtbl->ShowLoginError(self, held->result, held->kind);
            } else {
                ContentMenu_OnLoginError(self, held->result);
            }
        }
        break;
    }
    case 'i': {  // the legal documents
        const EventPtr held(event);
        if (held->result != kSuccess) {
            *keepEvent = true;
        } else {
            if (*(const unsigned*)&((Struct_1405703d0_payload*)held->payload)->count)
                BSTArray_ContentReference_Assign(held->payload, self->documents);
            ContentMenu_ShowEULA(self, true);
        }
        break;
    }
    case 'j':
        sub_140574730(self, event, keepEvent);
        break;
    case 'k':
        ContentMenu_OnImageEvent(self, event, keepEvent);
        break;
    case 'l':
        ContentMenu_OnDetailImageEvent(self, event, keepEvent);
        break;
    case 'm':
        ContentMenu_OnLoginResult(self, event);
        break;
    case 'n':  // the email of the account
        if (event->result == kSuccess) {
            const char* const text = *(const char* const*)event->payload;
            BSStringRaw email;
            email.data = nullptr;
            email.length = 0;
            email.capacity = 0;
            BSString_Set_0d710(&email, text ? text : str_Empty_19, 0);
            char* const data = email.data;
            ContentMenu_SetDefaultEmail(self, data ? data : str_Empty_19);
            if (data)
                game::Free(data);
        } else if (event->result == kResult5D) {
            *keepEvent = false;
            ContentMenu_SetDefaultEmail(self, str_Empty_19);
        }
        break;
    default:
        isKnown = false;
        break;
    }
    return isKnown;
}
