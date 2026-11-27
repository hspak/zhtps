#include <openssl/ssl.h>
#include <openssl/err.h>

/* Give the option mask its C value before translation. */
enum {
    zhtps_ssl_options = SSL_OP_NO_COMPRESSION | SSL_OP_NO_RENEGOTIATION,
};

#include <nghttp2/nghttp2.h>
#include <zstd.h>
#include <zstd_errors.h>
