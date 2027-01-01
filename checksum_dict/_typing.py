from typing import Protocol, Union

from eth_typing import ChecksumAddress


class Addressed(Protocol):
    @property
    def address(self) -> ChecksumAddress: ...


AnyAddressOrContract = Union[str, bytes, Addressed]
