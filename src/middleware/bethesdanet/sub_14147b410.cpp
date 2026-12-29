// name: ResolveHost  // src: GUESS (confidence: medium) (takes the host out of an address and gives it to GetAddrInfoW; an error gets the text 'Get Address Info')
// Looks up the IPv4 addresses of the host in an address, for a TCP connection. The result owns the list; it is empty after an error.
#include "bnet_b_wide_string_append.h"

struct AddressInfo {  // ADDRINFOW
    int flags;                          // 00
    int family;                         // 04
    int socketType;                     // 08
    int protocol;                       // 0C
    size_t addressLength;               // 10
    wchar_t* canonicalName;             // 18
    void* address;                      // 20
    AddressInfo* next;                  // 28
};
static_assert(sizeof(AddressInfo) == 0x30, "ADDRINFOW layout");
struct AddressList {
    void (*deleter)(AddressInfo* first);  // 00
    AddressInfo* first;                   // 08
};
struct WideText {
    const wchar_t* characters;          // 00
    size_t length;                      // 08
};
struct Operation;

extern "C" __declspec(dllimport) int __stdcall GetAddrInfoW(const wchar_t* node, const wchar_t* service, const AddressInfo* hints, AddressInfo** result);
extern "C" const WideText* bnet_Uri_GetHost_Wide(WideText* result, const WideText* url);  // 1413dbe10: the host of an address
extern "C" void FixedString_Append_84710(bnet::WideString<256>* self, const wchar_t* text, size_t length);  // 141384710: Append
extern "C" long long ErrorFromWinSock(int error);  // 1413e3200: the library's number for a Winsock error
extern "C" void ConnectOperation_Fail(Operation* self, long long error, const char* what);  // 14147b5e0: keeps the message
extern "C" void sub_14147a200(AddressInfo* first);  // frees the list

extern "C" AddressList* sub_14147b410(Operation* self, AddressList* result, const WideText* url, const wchar_t* service) {
    constexpr int kInet = 2;  // AF_INET
    constexpr int kStream = 1;  // SOCK_STREAM
    constexpr int kTcp = 6;  // IPPROTO_TCP
    AddressInfo hints = {};
    hints.family = kInet;
    hints.socketType = kStream;
    hints.protocol = kTcp;

    const WideText address = *url;
    WideText host;
    const WideText* found = bnet_Uri_GetHost_Wide(&host, &address);
    bnet::WideString<256> node;  // the host in the address has no zero at its end
    bnet::SetEmpty<wchar_t>(&node);
    node.Clear();
    FixedString_Append_84710(&node, found->characters, found->length);

    const bool hasService = service && *service;
    AddressInfo* first;
    const int error = GetAddrInfoW(node.Get(), hasService ? service : nullptr, &hints, &first);
    if (error != 0) {
        ConnectOperation_Fail(self, ErrorFromWinSock(error), "Get Address Info");
        first = nullptr;
    }
    result->deleter = sub_14147a200;
    result->first = first;
    if (node.first)
        bnet::Free(node.first);
    return result;
}
