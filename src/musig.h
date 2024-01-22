// Copyright (c) 2024-present The Bitcoin Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or https://www.opensource.org/licenses/mit-license.php.

#ifndef BITCOIN_MUSIG_H
#define BITCOIN_MUSIG_H

#include <pubkey.h>

#include <vector>

class MuSig2KeyAggCacheImpl;

class MuSig2KeyAggCache
{
private:
    const std::unique_ptr<MuSig2KeyAggCacheImpl> m_impl;

public:
    MuSig2KeyAggCache();
    ~MuSig2KeyAggCache();

    void* Get() const;
};

bool GetMuSig2KeyAggCache(const std::vector<CPubKey>& pubkeys, MuSig2KeyAggCache& keyagg_cache);
std::optional<CPubKey> GetCPubKeyFromMuSig2KeyAggCache(MuSig2KeyAggCache& cache);
std::optional<CPubKey> MuSig2AggregatePubkeys(const std::vector<CPubKey>& pubkeys);

#endif // BITCOIN_MUSIG_H
