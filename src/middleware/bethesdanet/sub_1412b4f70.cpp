// name: BSPlatform::GetErrorName  // src: GUESS (confidence: high) (Bethesda.net error code to description string lookup)
// sub_1412b4f70: Bethesda.net error code to description string lookup
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b4f70_DAT_143352188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b4f70_DAT_143352188 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1800];
    unsigned long long entries;  // 1818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b4f70_DAT_143352188) == 0x1820, "Struct_1412b4f70_DAT_143352188 layout");
}

namespace {
// Struct_1412b4f70_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b4f70_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* name;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b4f70_node) == 0x18, "Struct_1412b4f70_node layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char ErrorTextTable_SetText_b71d0(char* self, int* code, unsigned long long* text);  // 1412b71d0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScatterTable_Clear_On();  // 1417b8390

extern "C" char DAT_143351730[];
extern "C" int DAT_143352170;
extern "C" char DAT_143352174;
extern "C" char DAT_143352188[];
extern "C" int DAT_1433539a8;
extern "C" char DAT_1420d5dc4[];
extern "C" char DAT_141b58020[];

namespace {
struct Entry {
    int code;
    int pad;
    const char* str;
};
}

extern "C" const char* sub_1412b4f70(int key /* src: GUESS (medium) */) {
    int epoch = _Init_thread_epoch;
    Entry* table = (Entry*)DAT_143351730;

    if (BSPlatform_GetErrorName_table_guard > epoch) {
        crt_Init_thread_header(&BSPlatform_GetErrorName_table_guard);
        if (BSPlatform_GetErrorName_table_guard == -1) {
            table[0].code = 0;
            table[0].str = "BNET_SUCCESS";
            table[1].str = "BNET_INVALID_REQUEST_ID";
            table[2].str = "BNET_UNKNOWN_ERROR";
            table[3].str = "BNET_NOT_INITIALIZED";
            table[4].str = "BNET_NOT_ENABLED";
            table[5].str = "BNET_NOT_LOGGED_IN";
            table[6].str = "BNET_ACCOUNT_LINKABLE";
            table[7].str = "BNET_ACCOUNT_NOT_LINKABLE";
            table[8].str = "BNET_FEATURE_NOT_SUPPORTED - This error code indicates this functionality is not supported by this version of the BNET library.";
            table[9].str = "BNET_FRIENDS_FRIENDSHIP_CREATED";
            table[10].str = "BNET_FRIENDS_REQUEST_FAILED";
            table[11].str = "BNET_FRIENDS_RESPONSE_FAILED";
            table[12].str = "BNET_FRIENDS_CANCEL_REQUEST_FAILED";
            table[13].str = "BNET_FRIENDS_UNFRIEND_FAILED";
            table[14].str = "BNET_FRIENDS_BLOCK_FAILED";
            table[15].str = "BNET_FRIENDS_UNBLOCK_FAILED";
            table[16].str = "BNET_ENTITLEMENT_CONSUME_FAILED";
            table[17].str = "BNET_ENTITLEMENT_ROLLBACK_CONSUME_FAILED";
            table[18].str = "BNET_ENTITLEMENT_DELETE_FAILED";
            table[19].str = "BNET_TITLESTORAGE_FILE_ALREADY_EXISTS";
            table[20].str = "BNET_CATALOG_ITEM_HAS_NO_VALID_PRICES";
            table[21].str = "BNET_MTX_STORE_NOT_AVAILABLE";
            table[22].str = "BNET_FILE_OPEN_FAILURE";
            table[23].str = "BNET_DOWNLOAD_FILE_CREATE_FAILURE";
            table[24].str = "BNET_DOWNLOAD_STORAGE_WRITE_FAILURE";
            table[25].str = "BNET_DOWNLOAD_BUFFER_ALLOC_FAILURE";
            table[26].str = "BNET_FUNCTIONALITY_UNSUPPORTED_ON_DRAFTS";
            table[1].code = 1;
            table[2].code = 2;
            table[3].code = 3;
            table[4].code = 4;
            table[5].code = 5;
            table[6].code = 6;
            table[7].code = 7;
            table[8].code = 8;
            table[9].code = 0xA;
            table[10].code = 0xB;
            table[11].code = 0xC;
            table[12].code = 0xD;
            table[13].code = 0xE;
            table[14].code = 0xF;
            table[15].code = 0x10;
            table[16].code = 0x11;
            table[17].code = 0x12;
            table[18].code = 0x13;
            table[19].code = 0x14;
            table[20].code = 0x15;
            table[21].code = 0x16;
            table[22].code = 0x17;
            table[23].code = 0x18;
            table[24].code = 0x19;
            table[25].code = 0x1A;
            table[26].code = 0x1B;
            table[27].code = 0x1C;
            table[27].str = "BNET_UNEXPECTED_ERROR - This error code indicates the function encountered an unexpected error.";
            table[28].str = "BNET_INVALID_ARGUMENT - This error code indicates that the client passed an invalid argument to the function.";
            table[29].str = "BNET_INTERNAL_ERROR";
            table[30].str = "BNET_OUT_OF_MEMORY - Insufficient memory for the operation.";
            table[31].str = "BNET_MISSING_BNET_KEY - A BNET key is required for use with the BDK. The BNET key was not provided, or was invalid.";
            table[32].str = "BNET_NOT_IMPLEMENTED - The requested API is not (yet) implemented on the target platform.";
            table[33].str = "BNET_NOT_RUNNING - The BDK is not running. Either it was stopped or was never started.";
            table[34].str = "BNET_RESPONSE_PARSE_ERROR - The service response could not be handled by this version of the BDK. ";
            table[35].str = "BNET_DATA_NOT_FOUND";
            table[36].str = "BNET_DATA_INCONSISTENCY - JSON data internally inconsistent. Contact Partner Engagement, and check for a BDK update.";
            table[37].str = "BNET_FILE_NOT_FOUND - The file reader could not open the specified file.";
            table[38].str = "BNET_ERROR_READING_FILE - The file reader could not read data from the file.";
            table[39].str = "BNET_INVALID_URL - The transport or service could not process the HTTP request due to some error in the URL. ";
            table[40].str = "BNET_INVALID_REQUEST - The service could not process the HTTP request due to some error in the query parameters or JSON body.";
            table[41].str = "BNET_INVALID_HEADER - The service could not process the HTTP request due to some error in the HTTP headers.";
            table[42].str = "BNET_CONFIGURATION_ERROR - The service returned an unexpected error due to invalid game configuration.";
            table[43].str = "BNET_INTERNAL_SERVICE_ERROR";
            table[44].str = "BNET_REQUESTED_DATA_NOT_FOUND - The service was unable to locate the requested data.";
            table[45].str = "BNET_CONNECTION_LOST - Transport errors indicate that the internet connection may have been lost.";
            table[46].str = "BNET_IN_PROGRESS - The operation was still in progress when it was terminated (only returned by AsyncOperationProxy::GetTerminationState()).";
            table[47].str = "BNET_CANNOT_CONNECT";
            table[48].str = "BNET_TIMEOUT";
            table[49].str = "BNET_DNS_ERROR";
            table[50].str = "BNET_CANCELLED";
            table[51].str = "BNET_TOO_MANY_SERVICE_REQUESTS - Too many requests to the service (rate limiting)";
            table[52].str = "BNET_SERVICE_IN_MAINTENANCE - Service reports that it is down for maintenance.";
            table[53].str = "BNET_TRANSPORT_NOT_INITIALIZED - The transport library was not properly initialized by the game client.";
            table[28].code = 0x1D;
            table[29].code = 0x1E;
            table[30].code = 0x1F;
            table[31].code = 0x20;
            table[32].code = 0x21;
            table[33].code = 0x22;
            table[34].code = 0x23;
            table[35].code = 0x24;
            table[36].code = 0x25;
            table[37].code = 0x26;
            table[38].code = 0x27;
            table[39].code = 0x28;
            table[40].code = 0x29;
            table[41].code = 0x2A;
            table[42].code = 0x2B;
            table[43].code = 0x2C;
            table[44].code = 0x2D;
            table[45].code = 0x2E;
            table[46].code = 0x2F;
            table[47].code = 0x30;
            table[48].code = 0x31;
            table[49].code = 0x32;
            table[50].code = 0x33;
            table[51].code = 0x34;
            table[52].code = 0x35;
            table[53].code = 0x36;
            table[54].code = 0x37;
            table[54].str = "BNET_TRANSPORT_FAILURE - The transport library reported an unexpected or internal failure.";
            table[55].str = "BNET_SECURITY_CERTIFICATE_ERROR - The SSL certificate common name does not match the web address, or the certificate is invalid, expired or revoked.";
            table[56].str = "BNET_WEB_SOCKET_FAILURE - Transport library failure in websocket operations.";
            table[57].str = "BNET_WEB_SOCKET_CLOSED - Websocket connection closed unexpectedly. ";
            table[58].str = "BNET_WEB_SOCKET_FEATURE_NOT_SUPPORTED - The websocket service that was contacted requested a non-supported websocket feature. ";
            table[59].str = "BNET_TRANSFER_SIZE_ERROR - The file upload or download had a problem due to a mismatch in the expected transfer size.";
            table[60].str = "BNET_ILLEGAL_TRANSFER_OPERATION - The correct order of operations was not followed when uploading or downloading a chunk. ";
            table[61].str = "BNET_SERVICE_UNAVAILABLE - Service reports that it is not available.";
            table[62].str = "BNET_PROFANITY_DETECTED - Service explicitly reported that the request was rejected due to profanity ";
            table[63].str = "BNET_BAD_REQUEST - 400 bad request";
            table[64].str = "BNET_NOT_AUTHORIZED - 401 not authorized";
            table[65].str = "BNET_ACCESS_FORBIDDEN - 403 access forbidden ";
            table[66].str = "BNET_HTTP_DATA_NOT_FOUND - 404 data not found ";
            table[67].str = "BNET_METHOD_NOT_ALLOWED - 405 method not allowed";
            table[68].str = "BNET_NOT_ACCEPTABLE - 406 not acceptable";
            table[69].str = "BNET_PROXY_AUTHENTICATION_REQUIRED - 407 proxy authentication required";
            table[70].str = "BNET_REQUEST_TIMEOUT - 408 request timeout";
            table[71].str = "BNET_RESOURCE_CONFLICT - 409 conflict";
            table[72].str = "BNET_TOO_MANY_REQUESTS - 429 too many requests (rate limiting)";
            table[73].str = "BNET_HEADER_FIELDS_TOO_LARGE - 431 Request Header Fields Too Large";
            table[74].str = "BNET_CLIENT_ERROR";
            table[75].str = "BNET_INTERNAL_SERVER_ERROR - 500 unexpected internal server error";
            table[76].str = "BNET_HTTP_NOT_IMPLEMENTED - 501 not implemented";
            table[77].str = "BNET_BAD_GATEWAY - 502 bad gateway";
            table[78].str = "BNET_HTTP_SERVICE_UNAVAILABLE - 503 service unavailable";
            table[79].str = "BNET_GATEWAY_TIMEOUT - 504 gateway timeout";
            table[80].str = "BNET_NETWORK_CONNECTION_TIMEOUT - 599 Network connect timeout error";
            table[55].code = 0x38;
            table[56].code = 0x39;
            table[57].code = 0x3A;
            table[58].code = 0x3B;
            table[59].code = 0x3C;
            table[60].code = 0x3D;
            table[61].code = 0x3E;
            table[62].code = 0x3F;
            table[63].code = 0x40;
            table[64].code = 0x41;
            table[65].code = 0x42;
            table[66].code = 0x43;
            table[67].code = 0x44;
            table[68].code = 0x45;
            table[69].code = 0x46;
            table[70].code = 0x47;
            table[71].code = 0x48;
            table[72].code = 0x49;
            table[73].code = 0x4A;
            table[74].code = 0x4B;
            table[75].code = 0x4C;
            table[76].code = 0x4D;
            table[77].code = 0x4E;
            table[78].code = 0x4F;
            table[79].code = 0x50;
            table[80].code = 0x51;
            table[81].code = 0x52;
            table[81].str = "BNET_SERVER_ERROR";
            table[82].str = "BNET_HEARTBEAT_FAILURE - Any one of a number of errors maintaining login session and notifications/presence status that should not occur in normal circumstances.";
            table[83].str = "BNET_PLAYER_NOT_INITIALIZED - The API requires a valid player object. ";
            table[84].str = "BNET_PLAYER_NOT_LOGGED_IN - The API requires a player that has been logged in to Bethesda.net. The User has not been authenticated, and is not logged in to Bethesda.net. Log the user in before using the API that reported this error.";
            table[85].str = "BNET_PLAYER_LOGIN_EXPIRED - The User login session is no longer valid. This should not happen under normal operation - is bnet::Pump called regularly?";
            table[86].str = "BNET_PLAYER_ALREADY_LOGGED_IN - The existing user must be logged out before a new login is allowed.";
            table[87].str = "BNET_ACCOUNT_INVALID_CREDENTIALS";
            table[88].str = "BNET_ACCOUNT_LEGAL_DOCUMENT_ACCEPTANCE_REQUIRED";
            table[89].str = "BNET_ACCOUNT_IS_GLOBALLY_BANNED - User's account is globally banned from all ZeniMax products.";
            table[90].str = "BNET_ACCOUNT_IS_BANNED_FROM_PRODUCT - User's account is banned from this ZeniMax product.";
            table[91].str = "BNET_ACCOUNT_IS_BANNED_FROM_PRODUCT_WITH_EXPIRATION - User's account is banned from this ZeniMax product for a given period.";
            table[92].str = "BNET_ACCOUNT_NOT_LINKED";
            table[93].str = "BNET_ACCOUNT_ALREADY_EXISTS";
            table[94].str = "BNET_ACCOUNT_ALREADY_LINKED - Unable to link the first-party account to the specified BNET account. This usually means that the user's BNET account is already linked to another account on the first-party account system.";
            table[95].str = "BNET_ACCOUNT_USER_NAME_ALREADY_TAKEN";
            table[96].str = "BNET_ACCOUNT_EMAIL_ADDRESS_ALREADY_TAKEN";
            table[97].str = "BNET_ACCOUNT_INVALID_CHARACTERS - Provided user name or email contains invalid characters or profanity.";
            table[98].str = "BNET_ACCOUNT_INVALID_USERNAME";
            table[99].str = "BNET_ACCOUNT_INVALID_EMAIL_ADDRESS";
            table[100].str = "BNET_ACCOUNT_INVALID_LEGAL_DOCUMENT_IDS - Invalid legal document IDs were provided when creating the account.";
            table[101].str = "BNET_ACCOUNT_DISPLAY_NAME_ALREADY_TAKEN - An account cannot be created because a BNET account already exists using the requested display name.";
            table[102].str = "BNET_ACCOUNT_VERIFICATION_RESEND_FAILURE - An error occurred when attempting to resend the account verification email.";
            table[103].str = "BNET_ACCOUNT_INVALID_SESSION - The user's login does not permit the requested operation. This is usually due to the user having unaccepted legal documents.";
            table[104].str = "BNET_ACCOUNT_INVALID_TOKEN";
            table[105].str = "BNET_ACCOUNT_MFA_REQUIRED - MFA is required to login with the given account";
            table[106].str = "BNET_ACCOUNT_VALID_LINK_CONFLICT - An account conflict exists that prevents account linking.";
            table[107].str = "BNET_ACCOUNT_INVALID_LINK_CONFLICT - The game account specified in the account link request was already linked. This is typically the result of a user error as you can check if a game account is linked with the function bnet::Player::UserHasLinkedGameAccount";
            table[82].code = 0x53;
            table[83].code = 0x54;
            table[84].code = 0x55;
            table[85].code = 0x56;
            table[86].code = 0x57;
            table[87].code = 0x58;
            table[88].code = 0x59;
            table[89].code = 0x5A;
            table[90].code = 0x5B;
            table[91].code = 0x5C;
            table[92].code = 0x5D;
            table[93].code = 0x5E;
            table[94].code = 0x5F;
            table[95].code = 0x60;
            table[96].code = 0x61;
            table[97].code = 0x62;
            table[98].code = 0x63;
            table[99].code = 0x64;
            table[100].code = 0x65;
            table[101].code = 0x66;
            table[102].code = 0x67;
            table[103].code = 0x68;
            table[104].code = 0x69;
            table[105].code = 0x6A;
            table[106].code = 0x6B;
            table[107].code = 0x6C;
            table[108].code = 0x6D;
            table[108].str = "BNET_ACCOUNT_DEVICE_BLOCKED - The device has been blocked access to Bethesda.net, by Customer Service.";
            table[109].str = "BNET_ACCOUNT_VPC_REQUIRED";
            table[110].str = "BNET_ACCOUNT_VPC_REQUIRED_LOGIN";
            table[111].str = "BNET_FRIENDS_BATCH_CONTAINS_FAILURE - In an operation acting on multiple relationships, some of the requested changes failed, while some succeeded.";
            table[112].str = "BNET_FRIENDS_NOT_ALLOWED_ON_NON_FRIENDS - The requested operation is only valid on existing friendships.";
            table[113].str = "BNET_FRIENDS_ALREADY_FRIEND - The specified player is already a friend.";
            table[114].str = "BNET_FRIENDS_PRIVACTY_RESTRICTION - The requested operation was not allowed due to privacy settings.";
            table[115].str = "BNET_FRIENDS_FRIENDS_LIMIT_EXCEEDED - The player has too many friends.";
            table[116].str = "BNET_FRIENDS_SEARCH_TERM_TOO_SHORT - The specified search term is too short. The search term should be at least TBD characters long.";
            table[117].str = "BNET_FRIENDS_CONCURRENT_MODIFICATION - Two or more changes to a friendship relationship were attempted at the same time. Wait for one operation to complete before starting another.";
            table[118].str = "BNET_FRIENDS_BLOCKED_USERS_NOT_MESSAGED - The list of recipients included one or more blocked users, who were excluded from receiving the message.";
            table[119].str = "BNET_FRIENDS_MULTIPLE_FAILURES - There were multiple failures while processing the batch request.";
            table[120].str = "BNET_FRIENDS_GAME_ACCOUNT_NOT_LINKED - The game account used in the request was not linked to a master account";
            table[121].str = "BNET_FRIENDS_INVALID_BUILD - An Invalid build was specified";
            table[122].str = "BNET_FRIENDS_INVALID_PLATFORM - Requested friends list for another platform, on a Social platform where only the target platform and BNET are supported";
            table[123].str = "BNET_PRESENCE_CUSTOM_DATA_ERROR - There was an error in the custom Presence data.";
            table[124].str = "BNET_PRESENCE_NOTIFICATIONS_ID_NOT_SET - The presence / notifications ID for the product was not set. Set the ID in the bnet::StartParams.bnetParams";
            table[125].str = "BNET_NOTIFICATIONS_ID_NOT_SET - The presence / notifications ID for the product was not set. Set the ID in the bnet::StartParams.";
            table[126].str = "BNET_NOTIFICATION_TERMINATED - Notifications websocket was closed unexpectedly. This could reflect a connectivity problem.";
            table[127].str = "BNET_NOTIFICATION_RESUMED - Notifications websocket connection was restored. Note: This is not really an error, but is intended to be informative.";
            table[128].str = "BNET_WALLET_INSUFFICIENT_BALANCE - The wallet has insufficient balance for the transaction.";
            table[129].str = "BNET_WALLET_VELOCITY_LIMIT_EXCEEDED - The purchase velocity limit has been exceeded.";
            table[130].str = "BNET_WALLET_DUPLICATE_TRANSACTION_ID - [server] The transaction-id is not unique";
            table[131].str = "BNET_FULFILLMENT_ALREADY_ACTIVE - The specified fulfillment is already active, and fulfilled.";
            table[132].str = "BNET_TELEMETRY_TOO_MANY_EVENTS - The caller attempted to log too many events in the batch.";
            table[133].str = "BNET_TELEMETRY_ZERO_EVENTS - The caller attempted to log a batch of zero events.";
            table[134].str = "BNET_PROFILE_INVALID_DATA - Invalid data was specified when updating the user's profile.";
            table[109].code = 0x71;
            table[110].code = 0x72;
            table[111].code = 0x73;
            table[112].code = 0x74;
            table[113].code = 0x75;
            table[114].code = 0x76;
            table[115].code = 0x77;
            table[116].code = 0x78;
            table[117].code = 0x79;
            table[118].code = 0x7A;
            table[119].code = 0x7B;
            table[120].code = 0x7C;
            table[121].code = 0x7D;
            table[122].code = 0x7E;
            table[123].code = 0x7F;
            table[124].code = 0x80;
            table[125].code = 0x81;
            table[126].code = 0x82;
            table[127].code = 0x83;
            table[128].code = 0x84;
            table[129].code = 0x85;
            table[130].code = 0x86;
            table[131].code = 0x87;
            table[132].code = 0x88;
            table[133].code = 0x89;
            table[134].code = 0x8A;
            table[135].code = 0x8B;
            table[135].str = "BNET_PROFILE_INVALID_DATA_OPERATION - An invalid data operation was specified when updating the user's profile.";
            table[136].str = "BNET_PROFILE_MAX_PROFILE_FILES - An attempt was made to attach too many data attachments to a single player account.";
            table[137].str = "BNET_ENTITLEMENT_MAPPING_EXIST_AND_ACTIVE - [server] The to-be-created mapping already exists";
            table[138].str = "BNET_ENTITLEMENT_DUPLICATE_TRANSACTION_ID - [server] The transaction-id is not unique";
            table[139].str = "BNET_CLAN_MEMBERSHIP_LIMIT_EXCEEDED - Member cannot be added because the clan membership limit would be exceeded.";
            table[140].str = "BNET_MODS_INVALID_REQUIRED_DLC - The client passed a required DLC that is not valid";
            table[141].str = "BNET_MODS_ACCESS_DENIED";
            table[142].str = "BNET_MODS_UPLOAD_IN_PROGRESS - The client has already started an upload of this content and not completed it";
            table[143].str = "BNET_MODS_COLLECTION_PUBLISHED_FAILED - The client was unable to publish the collection";
            table[144].str = "BNET_MODS_CONTENT_INCOMPATIBLE - The client included a Mod Content that is not compatible";
            table[145].str = "BNET_MODS_INVALID_HARDWARE_PLATFORM - The hardware-platform was invalid";
            table[146].str = "BNET_MODS_INVALID_CATEGORIES - Invalid categories for product passed";
            table[147].str = "BNET_GAMING_PLATFORM_SERVICE_NOT_INITIALIZED - The gaming platform API has not been initialized.";
            table[148].str = "BNET_GAMING_PLATFORM_SERVICE_USER_NOT_SIGNED_IN - The gaming platform reports that there is no active player signed in.";
            table[149].str = "BNET_GAMING_PLATFORM_SERVICE_USER_INVALID - The gaming platform reports that the player used in the request is invalid.";
            table[150].str = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_USER_ID - The gaming platform was unable to determine the active player's user ID.";
            table[151].str = "BNET_GAMING_PLATFORM_SERVICE_INTERNAL_SERVICE_ERROR - The gaming platform reported a severe internal error.";
            table[152].str = "BNET_GAMING_PLATFORM_SERVICE_SHUTDOWN_IN_PROGRESS - The gaming platform is in the process of shutting down.";
            table[153].str = "BNET_GAMING_PLATFORM_SERVICE_NETWORK_SERVICE_UNAVAILABLE - The gaming platform network service is not available.";
            table[154].str = "BNET_GAMING_PLATFORM_SERVICE_OPERATION_WOULD_BLOCK - The gaming platform operation would block due to requiring player consent.";
            table[155].str = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_FRIENDS_IDS - The gaming platform was unable to retrieve the friends of the specified user.";
            table[156].str = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_BLOCKED_FRIENDS_IDS - The gaming platform was unable to retrieve the blocked friends of the specified user.";
            table[157].str = "BNET_PLAYSTATION_NETWORK_SERVICE_UNAVAILABLE - The PlayStation Network fulfillment service is unavailable.";
            table[158].str = "BNET_NINTENDO_CONSUMABLE_SERVICE_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the consumables service is not available (corresponds to Nintendo error 2622-1502).";
            table[159].str = "BNET_NINTENDO_SUBSCRIPTION_SERVICE_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the subscription service is not available (corresponds to Nintendo Error 2621-1202).";
            table[160].str = "BNET_NINTENDO_CONSUMABLE_BACKEND_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the consumables Baas is not available (corresponds to Nintendo error 2622-9501).";
            table[161].str = "BNET_NINTENDO_SUBSCRIPTION_BACKEND_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the subscription Baas is not available (corresponds to Nintendo Error 2621-9501).";
            table[136].code = 0x8C;
            table[137].code = 0x8D;
            table[138].code = 0x8E;
            table[139].code = 0x8F;
            table[140].code = 0x90;
            table[141].code = 0x91;
            table[142].code = 0x92;
            table[143].code = 0x95;
            table[144].code = 0x96;
            table[145].code = 0x97;
            table[146].code = 0x98;
            table[147].code = 0x9B;
            table[148].code = 0x9C;
            table[149].code = 0x9D;
            table[150].code = 0x9E;
            table[151].code = 0x9F;
            table[152].code = 0xA0;
            table[153].code = 0xA1;
            table[154].code = 0xA2;
            table[155].code = 0xA3;
            table[156].code = 0xA4;
            table[157].code = 0xA5;
            table[158].code = 0xA6;
            table[159].code = 0xA7;
            table[160].code = 0xA8;
            table[161].code = 0xA9;
            table[162].code = 0xB8;
            table[162].str = "BNET_UGC_PROFANITY_CONTENT - Service explicitly reported that the request was rejected due to profanity.";
            table[163].code = 0xBE;
            table[163].str = "BNET_NONE";
            crt_Init_thread_footer(&BSPlatform_GetErrorName_table_guard);
        }
    }

    if (BSPlatform_GetErrorName_map_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSPlatform_GetErrorName_map_guard);
        if (BSPlatform_GetErrorName_map_guard == -1) {
            memset(BSPlatform_GetErrorName_map, 0, 0x1820);
            _ReadWriteBarrier();
            *(uint64_t*)&((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->capacity = 0;
            ((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->sentinel = DAT_1420d5dc4;
            ((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->unk0C = 0;
            ((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->entries = 0;
            crt_atexit(BSScatterTable_Clear_On);
            crt_Init_thread_footer(&BSPlatform_GetErrorName_map_guard);
        }
    }

    unsigned hash;
    if (!DAT_143352174) {
        DAT_143352174 = 1;
        Entry* cur = table;
        size_t count = 0xA4;
        do {
            ErrorTextTable_SetText_b71d0(BSPlatform_GetErrorName_map, &cur->code, (unsigned long long*)&cur->str);
            ++cur;
            --count;
        } while (count);
    }

    const char* result = str_Empty_19;
    BSCRC32_CRC_4Bytes(&hash, (unsigned int)key);

    char* buckets = (char*)((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->entries;
    if (buckets) {
        uint32_t mask = ((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->capacity - 1;
        Struct_1412b4f70_node* node = (Struct_1412b4f70_node*)(buckets + 24ULL * (hash & mask));
        if (node->next != nullptr) {
            char* sentinel = (char*)((Struct_1412b4f70_DAT_143352188*)BSPlatform_GetErrorName_map)->sentinel;
            while (node->key != key) {
                node = (Struct_1412b4f70_node*)node->next;
                if ((char*)node == sentinel)
                    return result;
            }
            return node->name;
        }
    }
    return result;
}
