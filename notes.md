[Building A Trading System](https://web.archive.org/web/20110219163418/http://howtohft.wordpress.com/2011/02/15/building-a-trading-system-general-considerations):

- While a stream of market data is serial, events the data represent aren't - some can be truly simultaneous.

- A large market order that sweeps the book will generate a set of executions at the range of limits the order filled at,
all of which happened at the time the market order was placed.
A model that trades off of the first of these ticks will have an incorrect belief about the current price.
A correct implementation would allow a model to detect simultaneous events and delay a trading decision until they have all been processed.

