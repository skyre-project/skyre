// name: bnet::ServiceDirectory::ServiceDirectory  // src: GUESS (confidence: medium) (one address, port and path per service; 1412fe2d0 makes it)
// Fills the table with the addresses of the library's services: all are on the same server, except the one for notifications.
#include "bnet_service_directory.h"

constexpr int kNotificationService = 12;
constexpr int kCustomEnvironment = 8;  // the game's settings name the servers
constexpr unsigned short kHttpsPort = 443;

using bnet::PathText;
using bnet::Service;
using bnet::ServiceDirectory;
using bnet::kServices;
struct LibrarySettings;

extern "C" void EHVectorConstructorIterator(void* array, size_t size, size_t count, void* (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4: constructs an array
extern "C" void* sub_141383780(void* service);  // constructor
extern "C" void sub_1412fa000(void* service);  // destructor
extern "C" LibrarySettings* bnet_GetLibrarySettings();  // 1412fc810
extern "C" const char* sub_1412fc900(LibrarySettings* settings);  // the server of the custom environment
extern "C" const char* sub_1412fc910(LibrarySettings* settings);  // its notification server
extern "C" const char* bnet_GetEnvironmentUrl(int environment);  // 14128f4e0: the server of an environment
extern "C" const char* bnet_GetEnvironmentSocketUrl(int environment);  // 14128f570: its notification server
extern "C" void sub_141383a40(Service* services, const char* host, unsigned short port);  // sets the host of all services
extern "C" bnet::InlineString<2048>* bnet_FixedString_ctor_837b0(bnet::InlineString<2048>* self, const char* text);  // 1413837b0: constructor
extern "C" const char* bnet_ServiceDirectory_GetServicePath(int service);  // 141413090: the path of a service
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_5a220(PathText* self, bool condition, const char* message);  // 14125a220: warns unless the condition holds
extern "C" int crt_memcpy_s_83bf0(void* to, size_t room, const void* from, size_t size);  // 141383bf0: memcpy_s

static __forceinline void SetPath(PathText* path, const char* text) {
    path->Clear();
    if (text)
        bnet::AppendTextChecked(path, text, bnet_StringLength(text), {FixedString_WarnUnless_5a220, crt_memcpy_s_83bf0});
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}

extern "C" ServiceDirectory* sub_141383560(ServiceDirectory* self, int environment) {
    EHVectorConstructorIterator(self->services, sizeof(Service), kServices, sub_141383780, sub_1412fa000);
    self->environment = environment;
    self->unkb7d0 = nullptr;
    self->unkb7d8 = false;
    const char* notificationHost;
    if (environment == kCustomEnvironment) {
        sub_141383a40(self->services, sub_1412fc900(bnet_GetLibrarySettings()), kHttpsPort);
        notificationHost = sub_1412fc910(bnet_GetLibrarySettings());
    } else {
        sub_141383a40(self->services, bnet_GetEnvironmentUrl(environment), kHttpsPort);
        notificationHost = bnet_GetEnvironmentSocketUrl(environment);
    }
    Service* notification = &self->services[kNotificationService];
    bnet_FixedString_ctor_837b0(&notification->host, notificationHost);
    notification->port = kHttpsPort;
    notification->unk924 = 1;
    if (!notification->hasUnk924)
        notification->hasUnk924 = true;
    for (int i = 0; i < kServices; ++i)
        SetPath(&self->services[i].path, bnet_ServiceDirectory_GetServicePath(i));
    return self;
}
